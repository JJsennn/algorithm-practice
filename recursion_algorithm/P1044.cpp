//本题就是要找出递推式：按照1号元素什么时候出栈，把所有出栈方案分成互不重复的几类
//得出f[i] += f[j] * f[i - 1 - j]

#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin >> n;
    vector<long long> f(n + 1, 0);
    f[0] = 1;
    for (int i = 1; i <= n; ++i) {
        for (int j = 0; j < i; ++j) {
            f[i] += f[j] * f[i - 1 - j];
        }
    }

    cout << f[n] << '\n';
    return 0;
}