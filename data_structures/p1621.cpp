//要找质因子的话用欧拉素数筛
//用dsu来确认在哪个集合
#include <bits/stdc++.h>
using namespace std;
struct DSU {
    vector<int> parent;
    vector<int> size;
    explicit DSU(int n): parent(n + 1), size(n + 1, 1) {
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
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a, b, p;
    cin >> a >> b >> p;
    vector<bool> is_comp(b + 1, false);
    vector<int> primes;
    for (int i = 2; i <= b; ++i) {
        if (!is_comp[i]) {
            primes.push_back(i);
        }
        for (int q : primes) {
            if (1LL * i * q > b) {
                break;
            }
            is_comp[i * q] = true;
            if (i % q == 0) {
                break;
            }
        }
    }
    DSU dsu(b);
    for (int q : primes) {
        if (q < p) {
            continue;
        }
        int first = (a + q - 1) / q * q;
        if (first > b) {
            continue;
        }
        for (int x = first + q; x <= b; x += q) {
            dsu.unite(first, x);
        }
    }
    int ans = 0;
    for (int x = a; x <= b; ++x) {
        if (dsu.find(x) == x) {
            ++ans;
        }
    }
    cout << ans << '\n';
    return 0;
}