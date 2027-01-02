#include <iomanip>
#include <iostream>

using namespace std;

// Hàm tính số Pi
double pi(int n) {
    // Trường hợp cơ sở
    if (n <= 0)
        return 0.0;

    // Trường hợp đệ quy
    int k = n - 1;
    double sign = (k % 2 == 0) ? 4.0 : -4.0;
    double term = sign / (2.0 * k + 1.0);
    return term + pi(k);
}

// Chương trình chính
int main() {
    int number;
    cout << "Nhập số lượng số hạng tham gia tính toán: ";
    cin >> number;

    double PI = pi(number);
    cout << fixed << setprecision(10) << "Giá trị của Pi: " << PI << '\n';

    return 0;
}
