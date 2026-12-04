//本题要找到每个点可以到达的编号最大的点，所以反向建图处理


#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;cin >> n >> m;
    vector<vector<int>> rev(n + 1);
    for (int i = 0; i < m; ++i) {
        int u, v;cin >> u >> v;
        rev[v].push_back(u);
    }
    vector<int> ans(n + 1, 0);
    for (int s = n; s >= 1; --s) {
        if (ans[s] != 0) continue;
        vector<int> st;
        st.push_back(s);
        ans[s] = s;
        while (!st.empty()) {
            int u = st.back();
            st.pop_back();
            for (int v : rev[u]) {
                if (ans[v] != 0)continue;
                ans[v] = s;
                st.push_back(v);
            }
        }
    }
    for (int i = 1; i <= n; ++i)cout << ans[i] << ' ';
    return 0;
}