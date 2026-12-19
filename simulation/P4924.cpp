//本题难点在于找出变化后的各点与原坐标的对应关系
//以顺时针举例：可以注意到第j列90度顺时针旋转后成为了第j行;然后可以观察到越接近上面的变化后越靠右，即第i行->第len-i-1列;

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;cin>>n>>m;
    vector<vector<int>> board(n, vector<int>(n));
    int cnt = 1;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            board[i][j] = cnt++;
        }
    }
    while (m--) {
        int x, y, r, z;
        cin >> x >> y >> r >> z;
        int len = 2 * r + 1;
        int top = x - r - 1;
        int left = y - r - 1;
        vector<vector<int>> newboard = board;
        for (int i = 0; i < len; ++i) {
            for (int j = 0; j < len; ++j) {
                if (z == 0) {
                    newboard[top + j][left + len - 1 - i]
                        = board[top + i][left + j];
                } else {
                    newboard[top + len - 1 - j][left + i]
                        = board[top + i][left + j];
                }
            }
        }
        board = newboard;
    }
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << board[i][j] << ' ';
        }
        cout << '\n';
    }

    return 0;
}