//为车站分级，实质也是拓扑
//起点与终点之间所有更高级或同级的必须通过，则可以建未经过点必须比经过点低一级的边，然后求DAG最长路得出至少分多少级
//这里建立虚拟地点可以有效减少边数，节省内存开销
#include <bits/stdc++.h>
using namespace std;
struct Edge {
    int to;
    int weight;
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;cin >> n >> m;
    int total = n + m;
    vector<vector<Edge>> graph(total + 1);
    vector<int> indegree(total + 1, 0);
    auto add_edge = [&](int u, int v, int w) {
        graph[u].push_back({v, w});
        ++indegree[v];
    };
    for (int i = 1; i <= m; ++i) {
        int s;
        cin >> s;
        vector<int> stops(s);
        vector<char> stopped(n + 1, false);
        for (int &x : stops) {
            cin >> x;
            stopped[x] = true;
        }
        int left = stops.front();
        int right = stops.back();
        int virtual_node = n + i;
        for (int x = left; x <= right; ++x) {
            if (!stopped[x]) {
                add_edge(x, virtual_node, 0);
            }
        }
        for (int x : stops) {
            add_edge(virtual_node, x, 1);
        }
    }
    queue<int> q;
    for (int i = 1; i <= total; ++i) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }
    vector<int> dp(total + 1, 0);
    for (int i = 1; i <= n; ++i) {
        dp[i] = 1;
    }
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (const auto &[v, w] : graph[u]) {
            dp[v] = max(dp[v], dp[u] + w);
            --indegree[v];
            if (indegree[v] == 0) {
                q.push(v);
            }
        }
    }
    int answer = 1;
    for (int i = 1; i <= n; ++i) {
        answer = max(answer, dp[i]);
    }
    cout << answer << '\n';
    return 0;
}