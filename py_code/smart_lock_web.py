from flask import Flask, render_template, request, jsonify
from serial_communication import SerialCommunication
import time
import threading
from datetime import datetime

app = Flask(__name__)
app.secret_key = 'smart_lock_secret_key_2026'

class SmartLock:
    def __init__(self):
        self.is_locked = True
        self.password = "123456"
        self.status_message = "门锁已关闭"
        self.last_update = datetime.now()
        self.password_change_result = None
        self.waiting_for_password_response = False
        self.received_password_buffer = ""

lock = SmartLock()

serial_comm = SerialCommunication(port='COM5', baudrate=115200)

def handle_serial_data(data):
    """处理接收到的串口数据"""
    global lock

    if data == "open":
        lock.is_locked = False
        lock.status_message = "门锁已通过串口指令打开"
        lock.last_update = datetime.now()
        print("门锁已打开")
        
        def auto_lock():
            time.sleep(10)
            lock.is_locked = True
            lock.status_message = "门锁已自动关闭"
            lock.last_update = datetime.now()
            print("门锁已自动关闭")
        
        threading.Thread(target=auto_lock, daemon=True).start()
    
    if lock.waiting_for_password_response:
        lock.received_password_buffer += data + "\n"
        print(f"密码修改过程中收到数据: {data}")
        
        if data == "S":
            lock.password_change_result = True
            print("收到密码修改成功信号: S")

@app.route('/')
def index():
    """主页 - 显示门锁状态"""
    return render_template('index.html', lock=lock)

@app.route('/unlock', methods=['POST'])
def unlock():
    """直接开锁"""
    # 向串口发送"O"指令开锁
    serial_comm.send_data("O")

    return jsonify({
        'success': True,
        'message': '已发送开锁指令',
        'is_locked': lock.is_locked,
        'status_message': lock.status_message
    })

@app.route('/change_password_page')
def change_password_page():
    """跳转到修改密码页面"""
    return render_template('change_password.html')

@app.route('/change_password', methods=['POST'])
def change_password():
    """修改密码的处理逻辑"""
    global lock

    old_password = request.form.get('old_password', '')
    new_password = request.form.get('new_password', '')

    if not old_password or not new_password:
        return jsonify({'success': False, 'message': '密码不能为空'})

    if len(new_password) != 6 or not new_password.isdigit():
        return jsonify({'success': False, 'message': '新密码必须是6位数字'})

    lock.waiting_for_password_response = True
    lock.password_change_result = None
    lock.received_password_buffer = ""

    serial_comm.send_data("C")

    received_password = ""
    timeout = 3
    start_time = time.time()
    
    while time.time() - start_time < timeout:
        if lock.received_password_buffer:
            lines = lock.received_password_buffer.strip().split('\n')
            for line in lines:
                clean_line = line.strip()
                if clean_line and len(clean_line) == 6 and clean_line.isdigit():
                    received_password = clean_line
                    break
            if received_password:
                break
        time.sleep(0.1)
    
    if not received_password:
        lock.waiting_for_password_response = False
        return jsonify({'success': False, 'message': '未收到密码或超时'})
    
    if received_password == old_password:
        serial_comm.send_data("Y")
        time.sleep(0.5)
        
        print(f"开始发送新密码: {new_password}")
        for i, char in enumerate(new_password, 1):
            serial_comm.send_data(char)
            print(f"发送第{i}位: {char}")
            time.sleep(0.1)
        
        timeout = 3
        start_time = time.time()
        while time.time() - start_time < timeout:
            if lock.password_change_result is not None:
                break
            time.sleep(0.1)
        
        if lock.password_change_result:
            lock.password = received_password
            lock.waiting_for_password_response = False
            return jsonify({
                'success': True,
                'message': '密码修改成功'
            })
        else:
            lock.waiting_for_password_response = False
            return jsonify({
                'success': False,
                'message': '密码修改失败，请重试'
            })
    else:
        serial_comm.send_data("N")
        time.sleep(0.1)
        lock.waiting_for_password_response = False
        
        return jsonify({
            'success': False,
            'message': '原始密码错误'
        })

if __name__ == '__main__':
    # 初始化并启动串口通信
    if serial_comm.start_reading(callback=handle_serial_data):
        print("串口通信已启动")
    else:
        print("警告: 串口通信启动失败，Web应用仍可运行")

    # 启动Flask应用
    print("智能门锁Web控制系统启动中...")
    print("请在浏览器中访问: http://127.0.0.1:5000")
    app.run(debug=False, host='0.0.0.0', port=5000)
