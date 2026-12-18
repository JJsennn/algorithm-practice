//本题注意将判断过的"VK"替换为其他字符避免重复判定就好了

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    string s;
    cin >> s;
    int cnt = 0;
    size_t pos;
    while ((pos = s.find("VK")) != string::npos) {
        ++cnt;
        s[pos] = s[pos + 1] = '.';
    }
    if (s.find("VV") != string::npos ||
        s.find("KK") != string::npos) {
        ++cnt;
    }
    cout << cnt << '\n';
    return 0;
}