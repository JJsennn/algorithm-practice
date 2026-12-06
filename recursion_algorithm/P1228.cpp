//残缺地毯铺设问题
//运用分治递归的思想：把棋盘分成四个象限，在中央放一块L形地毯，使另外三个象限也各有一个“特殊格”，然后递归处理四个小棋盘

#include <bits/stdc++.h>
using namespace std;
void solve(int r, int c, int px, int py, int len) {
    if (len == 1)return;
    int h = len / 2;
    int ax = r + h - 1;
    int ay = c + h - 1;
    int bx = r + h - 1;
    int by = c + h;
    int cx = r + h;
    int cy = c + h - 1;
    int dx = r + h;
    int dy = c + h;
    if (px < r + h && py < c + h) {
        cout << dx << ' ' << dy << ' ' << 1 << '\n';
        solve(r, c, px, py, h);
        solve(r, c + h, bx, by, h);
        solve(r + h, c, cx, cy, h);
        solve(r + h, c + h, dx, dy, h);
    } else if (px < r + h) {
        cout << cx << ' ' << cy << ' ' << 2 << '\n';
        solve(r, c, ax, ay, h);
        solve(r, c + h, px, py, h);
        solve(r + h, c, cx, cy, h);
        solve(r + h, c + h, dx, dy, h);
    } else if (py < c + h) {
        cout << bx << ' ' << by << ' ' << 3 << '\n';

        solve(r, c, ax, ay, h);
        solve(r, c + h, bx, by, h);
        solve(r + h, c, px, py, h);
        solve(r + h, c + h, dx, dy, h);
    } else {
        cout << ax << ' ' << ay << ' ' << 4 << '\n';
        solve(r, c, ax, ay, h);
        solve(r, c + h, bx, by, h);
        solve(r + h, c, cx, cy, h);
        solve(r + h, c + h, px, py, h);
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int k;cin >> k;
    int px, py;
    cin >> px >> py;
    solve(1, 1, px, py, 1 << k);
    return 0;
}