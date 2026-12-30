#include <iostream>

using namespace std;

// Hàm dùng để giải bài toán Tháp Hà Nội
void hanoi_tower(int disk, int source, int target)
{
    // Trường hợp cơ sở
    if (disk == 1)
    {
        cout << "Chuyển dĩa 1: từ cột " << source << " đến cột " << target << '\n';
        return;
    }

    // Xác định cột trung gian
    int spare = 6 - (source + target);

    // Bước 1: di chuyển disk - 1 dĩa nằm trên từ cột bắt đầu đến cột trung gian
    hanoi_tower(disk - 1, source, spare);

    // Bước 2: di chuyển dĩa thứ disk nằm dưới cùng từ cột bắt đầu đến cột mục tiêu
    cout << "Chuyển dĩa " << disk << ": từ cột " << source << " đến cột " << target << '\n';

    // Bước 3: di chuyển disk - 1 dĩa từ cột trung gian đến cột mục tiêu
    hanoi_tower(disk - 1, spare, target);
}

// Chương trình chính
int main()
{
    int n, s, t;

    cout << "Số lượng dĩa: ";
    cin >> n;

    cout << "Cột bắt đầu: ";
    cin >> s;

    cout << "Cột mục tiêu: ";
    cin >> t;

    hanoi_tower(n, s, t);
}
