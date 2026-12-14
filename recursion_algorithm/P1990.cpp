//难点在于找递推式：
//分出两种状态：f[n]完整补好，g[n]缺一个角
//f[n]=f[n-1]+f[n-2]+2g[n-1];
//g[n]=g[n-1]+f[n-2];

//f[n-1]=f[n-2]+f[n-3]+2g[n-2];

//f[n]-f[n-1]=f[n-1]-f[n-3]+2(f[n-3])
//最终：f[n]=2*f[n-1]+f[n-3]
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    const int MOD = 10000;
    int n;cin >> n;
    vector<int> dp(n + 1, 0);
    dp[0] = 1;
    if (n >= 1) {
        dp[1] = 1;
    }
    if (n >= 2) {
        dp[2] = 2;
    }
    for (int i = 3; i <= n; i++) {
        dp[i] = (2 * dp[i - 1] + dp[i - 3]) % MOD;
    }
    cout << dp[n] << '\n';
    return 0;
}