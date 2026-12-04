//本题数据量小，直接对每头牛做BFS就好了

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int k, n, m;cin >> k >> n >> m;
    vector<int> cows(k);
    for (int &start : cows) {
        cin >> start;
    }
    vector<vector<int>> graph(n + 1);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
    }
    vector<int> reachable(n + 1, 0);
    for (int start : cows) {
        vector<bool> vis(n + 1, false);
        queue<int> q;
        vis[start] = true;
        q.push(start);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int v : graph[u]) {
                if (vis[v]) {
                    continue;
                }
                vis[v] = true;
                q.push(v);
            }
        }
        for (int x = 1; x <= n; ++x) {
            if (vis[x]) {
                ++reachable[x];
            }
        }
    }
    int ans = 0;
    for (int x = 1; x <= n; ++x) {
        if (reachable[x] == k) {
            ++ans;
        }
    }
    cout << ans << '\n';
    return 0;
}