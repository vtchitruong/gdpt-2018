from queue import LifoQueue

if __name__ == '__main__':
    # Khởi tạo ngăn xếp
    s = LifoQueue()

    # Lần lượt thêm các phần tử vào đỉnh ngăn xếp
    s.put('Elon Musk')
    s.put('Jeff Bezos')
    s.put('Mark Zuckerberg')
    s.put('Bernard Arnault')
    s.put('Larry Ellison')
    s.put('Jensen Huang')
    s.put('Andrej Karpathy')

    # In các phần tử đang lưu trong ngăn xếp, từ đáy lên đỉnh
    print(*s.queue, sep=', ')

    # Lấy lần lượt từng phần tử nằm ở đỉnh ra cho đến khi ngăn xếp rỗng
    while not s.empty():
        item = s.get()
        print(item, end=', ' if not s.empty() else '\n')