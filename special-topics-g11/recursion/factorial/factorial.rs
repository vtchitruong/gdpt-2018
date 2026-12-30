use std::io::{self, Write};

fn factorial(n: i64) -> i64 {
    // Trường hợp cơ sở
    if n == 0 || n == 1 {
        return 1;
    }

    // Trường hợp đệ quy
    factorial(n - 1) * n
}

fn main() {
    print!("Nhập số nguyên không âm: ");
    io::stdout().flush().unwrap();

    let mut input = String::new();
    io::stdin()
        .read_line(&mut input)
        .expect("Không thể đọc dữ liệu");

    let number: i64 = input
        .trim()
        .parse()
        .expect("Vui lòng nhập một số nguyên hợp lệ");

    let result = factorial(number);
    println!("{}! = {}", number, result);
}
