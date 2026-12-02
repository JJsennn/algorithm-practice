//这题可以用到贪心策略：眼前的特殊值便可以影响整个答案，在这题便是怨气最大的最先安排
//dsu判断是不是在同一监狱
#include <bits/stdc++.h>
using namespace std;
struct DSU {
    vector<int> parent;
    vector<int> size;
    explicit DSU(int n) : parent(n + 1), size(n + 1, 1) {
        iota(parent.begin(), parent.end(), 0);
    }
    int find(int x) {
        if (parent[x] == x) {
            return x;
        }
        return parent[x] = find(parent[x]);
    }
    void unite(int x, int y) {
        x = find(x);y = find(y);
        if (x == y) {
            return;
        }
        if (size[x] < size[y]) {
            swap(x, y);
        }
        parent[y] = x;
        size[x] += size[y];
    }
};
struct Edge {
    int u, v, w;
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<Edge> edges(m);
    for (auto &[u, v, w] : edges) {
        cin >> u >> v >> w;
    }
    sort(edges.begin(), edges.end(),
         [](const Edge &a, const Edge &b) {
             return a.w > b.w;
         });
    DSU dsu(2 * n);
    for (const auto &[u, v, w] : edges) {
        if (dsu.find(u) == dsu.find(v)) {
            cout << w << '\n';
            return 0;
        }
        dsu.unite(u, v + n);
        dsu.unite(u + n, v);
    }
    cout << 0 << '\n';
    return 0;
}