use std::io::{self, Write};

// Hàm dùng để giải bài toán Tháp Hà Nội
fn hanoi_tower(disk: i8, source: i8, target: i8) {
    // Trường hợp cơ sở
    if disk == 1 {
        println!("Chuyển dĩa 1: từ cột {} đến cột {}", source, target);
        return;
    }

    // Xác định cột trung gian
    let spare = 6 - (source + target);

    // Bước 1: di chuyển disk - 1 dĩa nằm trên từ cột bắt đầu đến cột trung gian
    hanoi_tower(disk - 1, source, spare);

    // Bước 2: di chuyển dĩa thứ disk nằm dưới cùng từ cột bắt đầu đến cột mục tiêu
    println!("Chuyển dĩa {}: từ cột {} đến cột {}", disk, source, target);

    // Bước 3: di chuyển disk - 1 dĩa từ cột trung gian đến cột mục tiêu
    hanoi_tower(disk - 1, spare, target);
}

// Hàm dùng để đọc dữ liệu và chuyển thành số i8
fn read_i8(prompt: &str) -> i8 {
    print!("{}", prompt);
    io::stdout().flush().unwrap();

    let mut input = String::new();
    io::stdin()
        .read_line(&mut input)
        .expect("Không thể đọc dữ liệu");

    input
        .trim()
        .parse()
        .expect("Vui lòng nhập một số nguyên hợp lệ.")
}

// Chương trình chính
fn main() {
    let n = read_i8("Số lượng dĩa: ");

    let s = read_i8("Cột bắt đầu: ");

    let t = read_i8("Cột mục tiêu: ");

    hanoi_tower(n, s, t);
}
