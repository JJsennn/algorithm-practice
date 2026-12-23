//一定要严格按照方案顺序处理
//插空挡是可以在前面完成的时间段里挑出一段连续的时间插入的


#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m, n;cin >> m >> n;
    vector<int> order(n * m);
    for (int &x : order) {
        cin >> x;
        --x;
    }
    vector<vector<int>> station(n, vector<int>(m));
    vector<vector<int>> cost(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> station[i][j];
            --station[i][j];
        }
    }
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> cost[i][j];
        }
    }
    vector<int> jobStep(n, 0);
    vector<int> jobReady(n, 0);
    vector<vector<bool>> busy(m, vector<bool>(10000, false));
    int ans = 0;
    for (int job : order) {
        int step = jobStep[job]++;
        int machine = station[job][step];
        int duration = cost[job][step];
        int t = jobReady[job];
        while (true) {
            bool canUse = true;
            for (int k = 0; k < duration; ++k) {
                if (busy[machine][t + k]) {
                    canUse = false;
                    break;
                }
            }
            if (canUse) break;
            ++t;
        }
        for (int k = 0; k < duration; ++k) {
            busy[machine][t + k] = true;
        }
        jobReady[job] = t + duration;
        ans = max(ans, t + duration);
    }
    cout << ans << '\n';
    return 0;
}