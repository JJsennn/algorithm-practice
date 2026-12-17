//不管大小写就全转为大写或小写

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s, line;
    cin >> s;
    cin.ignore();
    getline(cin, line);
    for (char &c : s) {
        c = tolower(c);
    }
    for (char &c : line) {
        c = tolower(c);
    }
    s = " " + s + " ";
    line = " " + line + " ";
    int pos = line.find(s);
    if (pos == string::npos) {
        cout << -1 << '\n';
        return 0;
    }
    int first = pos;
    int cnt = 0;
    while (pos != string::npos) {
        ++cnt;
        pos = line.find(s, pos + 1);
    }
    cout << cnt << ' ' << first << '\n';
    return 0;
}