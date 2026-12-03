//哈希查询+沿着当前父亲一路向上找祖先

#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    unordered_map<string, string> father;
    string current_father;
    string record;
    while (cin >> record && record != "$") {
        char type = record[0];
        string name = record.substr(1);
        if (type == '#') {
            current_father = name;
        } else if (type == '+') {
            father[name] = current_father;
        } else if (type == '?') {
            string ans = name;
            while (true) {
                auto it = father.find(ans);
                if (it == father.end()) {
                    break;
                }
                ans = it->second;
            }
            cout << name << ' ' << ans << '\n';
        }
    }

    return 0;
}