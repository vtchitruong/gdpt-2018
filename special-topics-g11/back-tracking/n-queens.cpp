#include <iostream>
#include <vector>

using namespace std;

// Hàm dùng để tìm ô đặt quân Hậu
bool solve_queens(int r, int n, vector<vector<char>>& board, vector<bool>& controlled_cols, vector<bool>& controlled_diagonals_1, vector<bool>& controlled_diagonals_2)
{
    // Kiểm tra tính hoàn chỉnh: đặt được n quân Hậu từ hàng 0 đến hàng n - 1
    if (r == n)
        return true;

    // Ứng với hàng r đang xét, duyệt các cột từ cột 0 đến cột n - 1
    for (int c = 0; c < n; ++c)
    {
        // Kiểm tra ô [r, c] có an toàn không
        if (!controlled_cols[c] && !controlled_diagonals_1[r - c + n - 1] && !controlled_diagonals_2[r + c])
        {
            // Bước 1 - Thử: đặt quân Hậu vô ô [r, c] và đánh dấu các mảng controlled
            board[r][c] = 'Q';
            controlled_cols[c] = true;
            controlled_diagonals_1[r - c + n - 1] = true;
            controlled_diagonals_2[r + c] = true;

            // Bước 2 - Tiến: gọi đệ quy cho hàng tiếp theo
            // Nếu tìm được lời giải hoàn chỉnh thì trả về True và kết thúc
            if (solve_queens(r + 1, n, board, controlled_cols, controlled_diagonals_1, controlled_diagonals_2))
                return true;

            // Bước 3 - Quay lui: gỡ bỏ quân Hậu khỏi ô [r, c]
            board[r][c] = '.';
            controlled_cols[c] = false;
            controlled_diagonals_1[r - c + n - 1] = false;
            controlled_diagonals_2[r + c] = false;
        }
    }

    // Đã thử tất cả các cột trên hàng r nhưng không có ô nào đặt được quân Hậu
    // Trả về False để báo hiệu cho hàng trước đó (r - 1) quay lui
    return false;
}


// Hàm dùng để tạo bàn cờ và in ra lời giải đầu tiên
vector<vector<char>> queens(int n)
{
    // Khởi tạo bàn cờ kích thước n x n gồm toàn ô trống
    vector<vector<char>> board(n, vector<char>(n, '.'));

    // Khởi tạo các mảng "controlled" dùng để đánh dấu các ô có thể "bị ăn"
    vector<bool> controlled_cols(n, false);
    vector<bool> controlled_diagonals_1(2 * n - 1, false);
    vector<bool> controlled_diagonals_2(2 * n - 1, false);

    // Gọi hàm solve_queens() bắt đầu từ hàng 0
    int r = 0;

    if (solve_queens(r, n, board, controlled_cols, controlled_diagonals_1, controlled_diagonals_2))
        return board;

    return {};
}

// Chương trình chính
int main()
{
    // Kích thước bàn cờ
    int size = 8;

    // Gọi hàm queens()
    vector<vector<char>> output_board = queens(size);

    if (output_board.empty())
    {
        cout << "Không tìm thấy lời giải cho bàn cờ kích thước " << size << "x" << size << '\n';
    }
    else
    {
        cout << "Lời giải đầu tiên cho bàn cờ kích thước " << size << "x" << size << ":\n";
        for (const vector<char>& row : output_board)
        {
            for (char c : row)
            {
                cout << c << " ";
            }
            cout << '\n';
        }
    }

    return 0;
}
