//本题保证输入的u，v满足u<v，即满足拓扑序，故不需要kahn算法处理
//利用DAG求最长路的方法就可以得到答案

#include <bits/stdc++.h>
using namespace std;
struct Edge {
    int to;
    long long w;
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    vector<vector<Edge>> graph(n + 1);
    for (int i = 0; i < m; ++i) {
        int u, v;
        long long w;
        cin >> u >> v >> w;
        graph[u].push_back({v, w});
    }
    const long long NEG=LLONG_MIN/4;
    vector<long long>dp(n+1,NEG);
    dp[1] = 0;
    for (int u = 1; u <= n; ++u) {
        if (dp[u] == NEG) {
            continue;
        }
        for (const auto &[v, w] : graph[u]) {
            dp[v] = max(dp[v], dp[u] + w);
        }
    }
    if (dp[n] == NEG) {
        cout << -1 << '\n';
    } else {
        cout << dp[n] << '\n';
    }
    return 0;
}