//将图形转化为直方图然后用单调栈求答案

#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> bound(n, vector<int>(m, 0));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            char temp;
            cin >> temp;
            if (temp == 'F') {
                bound[i][j] =
                    (i == 0 ? 0 : bound[i - 1][j]) + 1;
            }
        }
    }
    long long ans = 0;
    for (int i = 0; i < n; ++i) {
        vector<int> st;
        for (int j = 0; j <= m; ++j) {
            int current =(j == m ? 0 : bound[i][j]);
            while (!st.empty() &&bound[i][st.back()] > current) {
                int height = bound[i][st.back()];
                st.pop_back();
                int left =st.empty() ? -1 : st.back();
                long long len = j - left - 1;
                ans = max(ans, len * height);
            }
            if (j < m) {
                st.push_back(j);
            }
        }
    }
    cout << 3 * ans << '\n';
    return 0;
}