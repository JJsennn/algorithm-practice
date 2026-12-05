//将题目中给出的“X<Y”的关系抽象为(0~25)节点的拓扑关系

#include <bits/stdc++.h>
using namespace std;
int check(const vector<vector<int>> &graph,int n,vector<int> &order) {
    vector<int> indegree(n, 0);
    for (int u = 0; u < n; ++u) {
        for (int v : graph[u]) {
            ++indegree[v];
        }
    }
    order.clear();
    bool unique = true;
    for (int step = 0; step < n; ++step) {
        int ready_count = 0;
        int current = -1;
        for (int i = 0; i < n; ++i) {
            if (indegree[i] == 0) {
                ++ready_count;
                current = i;
            }
        }
        if (ready_count == 0) {
            return -1;
        }
        if (ready_count > 1) {
            unique = false;
        }
        order.push_back(current);
        indegree[current] = -1;
        for (int v : graph[current]) {
            --indegree[v];
        }
    }
    return unique ? 1 : 0;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;cin >> n >> m;
    vector<vector<int>> graph(n);
    for (int i = 1; i <= m; ++i) {
        string relation;
        cin >> relation;
        int u = relation[0] - 'A';
        int v = relation[2] - 'A';
        graph[u].push_back(v);
        vector<int> order;
        int status = check(graph, n, order);
        if (status == -1) {
            cout << "Inconsistency found after "
                 << i << " relations.\n";
            return 0;
        }
        if (status == 1) {
            cout << "Sorted sequence determined after "
                 << i << " relations: ";
            for (int x : order) {
                cout <<(char)(x + 'A');
            }
            cout << ".\n";
            return 0;
        }
    }
    cout << "Sorted sequence cannot be determined.\n";
    return 0;
}