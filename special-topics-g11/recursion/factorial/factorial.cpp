#include <iostream>

using namespace std;

long long factorial(long long n)
{
    // Trường hợp cơ sở
    if (n == 0 || n == 1)
        return 1;

    // Trường hợp đệ quy
    return factorial(n - 1) * n;
}

int main()
{
    long long number;
    cout << "Nhập số nguyên không âm: ";
    cin >> number;

    long long result = factorial(number);

    cout << number << "! = " << result << '\n';

    return 0;
}
