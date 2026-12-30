# Hàm phát sinh các bộ 6 số theo phương pháp quay lui
def generate_lottery(option, start):
    # Nếu đã đủ 6 số
    if len(option) == k:
        # thì ghép các phần tử của option thành một chuỗi
        s = ' - '.join(f'{num:02d}' for num in option)

        # Lưu chuỗi vừa tạo vào biến kết quả
        solutions.append(s)
        return

    # Tính giá trị lớn nhất của một số ứng viên
    max_candidate = n - (k - len(option)) + 1

    # Duyệt các giá trị ứng viên
    for candidate in range(start, max_candidate + 1):
        # Dừng thuật toán nếu đã tìm ra đủ m bộ số
        if len(solutions) >= m:
            return

        # Bước 1 - Thử: nạp một số ứng viên vô phương án
        option.append(candidate)

        # Bước 2 - Tiến: gọi đệ quy để nạp số tiếp theo
        generate_lottery(option, candidate + 1)

        # Bước 3 - Quay lui: gỡ bỏ số vừa nạp ở cuối
        option.pop()


# Chương trình chính
if __name__ == '__main__':
    # Số lượng số ban đầu có thể chọn
    n = 45

    # Số lượng số trong một bộ
    k = 6

    # Số lượng bộ hoàn chỉnh cần in ra
    m = int(input('Nhập số lượng tổ hợp: '))

    # Số nhỏ nhất trong bộ
    start = int(input('Nhập số nhỏ nhất trong bộ: '))

    # Khởi tạo danh sách chứa m bộ kết quả
    solutions = []

    # Khởi tạo phương án rỗng
    option = []

    # Gọi hàm generate_lottery
    generate_lottery(option, start)

    # In ra các bộ kết quả trong solutions
    for index, s in enumerate(solutions, 1):
        print(f'Bộ số {index:03d}: {s}')