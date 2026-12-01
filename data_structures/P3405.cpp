//直接将两字前缀与州编号映射为ID就可以了

#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    const int S = 26 * 26;
    vector<vector<int>> match(S, vector<int>(S, 0));
    auto getCode = [](const string& s) {
        return (s[0] - 'A') * 26 + (s[1] - 'A');
    };
    for (int i = 1; i <= n; ++i) {
        string city, state;
        cin >> city >> state;
        int cityCode = getCode(city);
        int stateCode = getCode(state);
        ++match[cityCode][stateCode];
    }
    long long ans = 0;
    for (int i = 0; i < S; ++i) {
        for (int j = i + 1; j < S; ++j) {
            ans += 1LL * match[i][j] * match[j][i];
        }
    }
    cout << ans << '\n';
    return 0;
}