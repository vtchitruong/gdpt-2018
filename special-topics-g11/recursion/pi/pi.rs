use std::io::{self, Write};

// Hàm tính số Pi
fn pi(n: i64) -> f64 {
    // Trường hợp cơ sở
    if n <= 0 {
        return 0.0;
    }

    // Trường hợp đệ quy
    let k = n - 1;
    let sign = if k % 2 == 0 { 4.0 } else { -4.0 };
    let term = sign / (2.0 * (k as f64) + 1.0);
    term + pi(k)
}

// Chương trình chính
fn main() {
    print!("Nhập số lượng số hạng tham gia tính toán: ");
    io::stdout().flush().unwrap();

    let mut input = String::new();
    io::stdin()
        .read_line(&mut input)
        .expect("Không thể đọc dữ liệu");

    let number: i64 = input
        .trim()
        .parse()
        .expect("Vui lòng nhập một số nguyên hợp lệ");

    let pi_value = pi(number);
    println!("Giá trị của số Pi: {:.10}", pi_value);
}
