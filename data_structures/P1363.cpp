//为了避免建无限大的图可以为每个行动取模，使得无限行动但实际在原图行动
//当行动到的格子的实际坐标与原来坐标不同时可以不断无限次来到这一点

#include <bits/stdc++.h>
using namespace std;
const int DX[4] = {1, -1, 0, 0};
const int DY[4] = {0, 0, 1, -1};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    while (cin >> n >> m) {
        vector<string> board(n);
        int start_x = -1;
        int start_y = -1;
        for (int i = 0; i < n; ++i) {
            cin >> board[i];
            for (int j = 0; j < m; ++j) {
                if (board[i][j] == 'S') {
                    start_x = i;
                    start_y = j;
                }
            }
        }
        const long long NONE = LLONG_MAX;
        vector<vector<long long>> seen_x(n, vector<long long>(m, NONE));
        vector<vector<long long>> seen_y(n, vector<long long>(m, NONE));
        queue<pair<long long, long long>> q;
        seen_x[start_x][start_y] = start_x;
        seen_y[start_x][start_y] = start_y;
        q.push({start_x, start_y});
        bool infinite = false;
        auto get_mod = [](long long value, int mod) -> int {
            int result =(int)(value % mod);
            if (result < 0) {
                result += mod;
            }
            return result;
        };
        while (!q.empty() && !infinite) {
            auto [x, y] = q.front();
            q.pop();
            for (int direction = 0; direction < 4; ++direction) {
                long long nx = x + DX[direction];
                long long ny = y + DY[direction];
                int tx = get_mod(nx, n);
                int ty = get_mod(ny, m);
                if (board[tx][ty] == '#') {
                    continue;
                }
                if (seen_x[tx][ty] == NONE) {
                    seen_x[tx][ty] = nx;
                    seen_y[tx][ty] = ny;
                    q.push({nx, ny});
                } else if (seen_x[tx][ty] != nx ||seen_y[tx][ty] != ny) {
                    infinite = true;
                    break;
                }
            }
        }
        cout << (infinite ? "Yes" : "No") << '\n';
    }
    return 0;
}