//简单查询单词果断用哈希表

#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin >> n;
    unordered_map<string, vector<int>> positions;
    for (int i = 1; i <= n; ++i) {
        int l;
        cin >> l;
        while (l--) {
            string word;
            cin >> word;
            auto &ids = positions[word];
            if (ids.empty() || ids.back() != i) {
                ids.push_back(i);
            }
        }
    }
    int q;cin >> q;
    while (q--) {
        string word;cin >> word;
        auto it = positions.find(word);
        if (it != positions.end()) {
            const auto &ids = it->second;
            for (int j = 0; j <(int)(ids.size()); ++j) {
                if (j > 0) {
                    cout << ' ';
                }
                cout << ids[j];
            }
        }
        cout << '\n';
    }
    return 0;
}