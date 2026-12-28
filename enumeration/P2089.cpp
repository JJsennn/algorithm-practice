//枚举所有情况,dfs自然满足最小字典序S

#include <bits/stdc++.h>
using namespace std;
int n;
array<int, 10> current;
vector<array<int, 10>> answers;
void dfs(int pos, int sum) {
    if (pos == 10) {
        if (sum == n) {
            answers.push_back(current);
        }
        return;
    }
    int remaining = 10 - pos;
    if (sum + remaining > n) {
        return;
    }
    if (sum + 3 * remaining < n) {
        return;
    }
    for (int value = 1; value <= 3; ++value) {
        current[pos] = value;
        dfs(pos + 1, sum + value);
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    if (n < 10 || n > 30) {
        cout << 0 << '\n';
        return 0;
    }
    dfs(0, 0);
    cout << answers.size() << '\n';
    for (const auto& plan : answers) {
        for (int i = 0; i < 10; ++i) {
            cout << plan[i]
                 << (i == 9 ? '\n' : ' ');
        }
    }
    return 0;
}