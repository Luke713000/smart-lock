import serial
import threading
import time
from datetime import datetime

class SerialCommunication:
    def __init__(self, port='COM5', baudrate=115200):
        self.port = port
        self.baudrate = baudrate
        self.ser = None
        self.is_running = False
        self.read_thread = None
        self.callback = None

    def init_serial(self):
        """初始化串口连接"""
        try:
            self.ser = serial.Serial(self.port, self.baudrate, timeout=1)
            print(f"串口 {self.port} 打开成功")
            return True
        except Exception as e:
            print(f"串口打开失败: {e}")
            return False

    def start_reading(self, callback=None):
        """启动串口读取线程"""
        if not self.ser or not self.ser.is_open:
            if not self.init_serial():
                return False

        self.callback = callback
        self.is_running = True
        self.read_thread = threading.Thread(target=self._read_loop, daemon=True)
        self.read_thread.start()
        print("串口读取线程已启动")
        return True

    def stop_reading(self):
        """停止串口读取"""
        self.is_running = False
        if self.read_thread:
            self.read_thread.join(timeout=2)
        if self.ser and self.ser.is_open:
            self.ser.close()
            print("串口已关闭")

    def _read_loop(self):
        """串口读取循环"""
        while self.is_running:
            if self.ser and self.ser.is_open:
                try:
                    if self.ser.in_waiting:
                        data = self.ser.readline().decode('utf-8').strip()
                        print(f"收到串口数据: {data}")

                        # 如果有回调函数，调用它
                        if self.callback:
                            self.callback(data)

                except Exception as e:
                    print(f"读取串口错误: {e}")
            time.sleep(0.1)

    def send_data(self, data):
        """向串口发送数据"""
        if self.ser and self.ser.is_open:
            try:
                self.ser.write(f"{data}".encode('utf-8'))
                print(f"已发送: {data}")
                return True
            except Exception as e:
                print(f"发送失败: {e}")
                return False
        else:
            print("串口未连接")
            return False

    def is_connected(self):
        """检查串口是否连接"""
        return self.ser is not None and self.ser.is_open


# 测试代码
if __name__ == '__main__':
    def handle_serial_data(data):
        """处理接收到的串口数据"""
        print(f"处理数据: {data}")
        if data == "open":
            print("检测到开锁指令！")

    # 创建串口通信实例
    serial_comm = SerialCommunication(port='COM3', baudrate=9600)

    # 启动串口读取
    if serial_comm.start_reading(callback=handle_serial_data):
        print("串口通信已启动，按 Ctrl+C 退出...")
        try:
            while True:
                time.sleep(1)
        except KeyboardInterrupt:
            print("\n正在退出...")
            serial_comm.stop_reading()
