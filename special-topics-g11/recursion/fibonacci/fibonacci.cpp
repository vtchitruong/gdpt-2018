#include <iostream>

using namespace std;

long long fibonacci(long long n)
{
    // Trường hợp cơ sở
    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    // Trường hợp đệ quy
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    long long number;
    cout << "Nhập số nguyên không âm: ";
    cin >> number;

    long long result = fibonacci(number);

    cout << "Fibonacci[" << number << "] = " << result << '\n';

    return 0;
}
