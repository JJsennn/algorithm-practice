//要求单词接龙可以把每个单词的头尾抽象为一条边（apple:（a->e））
//然后Hierholzer算法一笔画把单词串起来
//sort保证最小字典序
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin >> n;
    vector<string> words(n);
    for (string &word : words) {
        cin >> word;
    }
    sort(words.begin(), words.end());
    vector<vector<int>> graph(26);
    vector<int> indegree(26, 0);
    vector<int> outdegree(26, 0);
    for (int i = 0; i < n; ++i) {
        int u = words[i].front() - 'a';
        int v = words[i].back() - 'a';
        graph[u].push_back(i);
        ++outdegree[u];
        ++indegree[v];
    }
    int start = -1;
    int start_count = 0;
    int end_count = 0;
    bool valid = true;
    for (int i = 0; i < 26; ++i) {
        int difference = outdegree[i] - indegree[i];
        if (difference == 1) {
            ++start_count;start = i;
        } else if (difference == -1) {
            ++end_count;
        } else if (difference != 0) {
            valid = false;
        }
    }
    if (!((start_count == 0 && end_count == 0) ||(start_count == 1 && end_count == 1))) {valid = false;}
    if (!valid) {
        cout << "***\n";
        return 0;
    }
    if (start_count == 0) {
        for (int i = 0; i < 26; ++i) {
            if (outdegree[i] > 0) {
                start = i;
                break;
            }
        }
    }
    vector<int> pointer(26, 0);
    vector<int> answer;
    answer.reserve(n);
    function<void(int)> dfs = [&](int u) {
        while (pointer[u] <(int)(graph[u].size())) {
            int id = graph[u][pointer[u]++];
            int v = words[id].back() - 'a';
            dfs(v);
            answer.push_back(id);
        }
    };
    dfs(start);
    if ((int)(answer.size()) != n) {
        cout << "***\n";
        return 0;
    }
    reverse(answer.begin(), answer.end());
    for (int i = 0; i < n; ++i) {
        if (i > 0) {
            cout << '.';
        }
        cout << words[answer[i]];
    }
    cout << '\n';
    return 0;
}