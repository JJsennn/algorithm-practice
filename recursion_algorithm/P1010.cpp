//字符串拼接，注意点好n==0/1/2的结算情况就可以了

#include <bits/stdc++.h>
using namespace std;
string solve(int n) {
    if (n == 0) return "0";
    if (n == 1) return "2(0)";
    if (n == 2) return "2";
    string ans;
    for (int i = 30; i >= 0; --i) {
        if (n & (1 << i)) {
            if (!ans.empty()) ans += '+';
            ans += '2';
            if (i != 1) {
                ans += '(';
                ans += solve(i);
                ans += ')';
            }
        }
    }
    return ans;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    cout << solve(n) << '\n';
    return 0;
}