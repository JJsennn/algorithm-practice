//要求刚好花完钱的总方案，最多元素数可达100，不能dfs，故01背包解

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N, M;
    cin >> N >> M;
    vector<int> price(N);
    for (int &x : price) cin >> x;
    vector<long long> dp(M + 1, 0);
    dp[0] = 1;
    for (int x : price) {
        for (int i = M; i >= x; --i) {
            dp[i] += dp[i - x];
        }
    }

    cout << dp[M] << '\n';
    return 0;
}