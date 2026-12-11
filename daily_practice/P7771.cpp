//Hierholzer模版...

#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;cin >> n >> m;
    vector<vector<int>> adj(n + 1);
    vector<vector<int>> undirected(n + 1);
    vector<int> indeg(n + 1, 0);
    vector<int> outdeg(n + 1, 0);
    for (int i = 1; i <= m; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        undirected[u].push_back(v);
        undirected[v].push_back(u);
        ++outdeg[u];
        ++indeg[v];
    }
    for (int u = 1; u <= n; ++u) {
        sort(adj[u].begin(), adj[u].end());
    }
    int start = -1;
    int end = -1;
    bool valid = true;
    for (int u = 1; u <= n; ++u) {
        int diff = outdeg[u] - indeg[u];
        if (diff == 1) {
            if (start != -1) valid = false;
            start = u;
        } else if (diff == -1) {
            if (end != -1) valid = false;
            end = u;
        } else if (diff != 0) {
            valid = false;
        }
    }
    if ((start == -1) != (end == -1)) {
        valid = false;
    }
    if (!valid) {
        cout << "No\n";
        return 0;
    }
    if (start == -1) {
        for (int u = 1; u <= n; ++u) {
            if (outdeg[u] > 0) {
                start = u;
                break;
            }
        }
    }
    vector<bool> vis(n + 1, false);
    vector<int> st = {start};
    vis[start] = true;
    while (!st.empty()) {
        int u = st.back();
        st.pop_back();
        for (int v : undirected[u]) {
            if (!vis[v]) {
                vis[v] = true;
                st.push_back(v);
            }
        }
    }
    for (int u = 1; u <= n; ++u) {
        if ((indeg[u] > 0 || outdeg[u] > 0) && !vis[u]) {
            cout << "No\n";
            return 0;
        }
    }
    vector<int> cur(n + 1, 0);
    vector<int> ans;
    st = {start};
    while (!st.empty()) {
        int u = st.back();
        if (cur[u] == (int)adj[u].size()) {
            ans.push_back(u);
            st.pop_back();
        } else {
            int v = adj[u][cur[u]++];
            st.push_back(v);
        }
    }
    reverse(ans.begin(), ans.end());
    if ((int)ans.size() != m + 1) {
        cout << "No\n";
        return 0;
    }
    for (int i = 0; i < (int)ans.size(); ++i) {
        cout << ans[i]
             << (i + 1 == (int)ans.size() ? '\n' : ' ');
    }
    return 0;
}