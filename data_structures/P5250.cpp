//不得不说树状数组真好用呀
//本题又是接受多次操作得出答案，所以又离线化处理，然后队列模拟操作顺序就好了
#include <bits/stdc++.h>
using namespace std;
struct Fenwick {
    int n;
    vector<int> tr;
    Fenwick(int n_) : n(n_), tr(n_ + 1, 0) {}
    void add(int x, int delta) {
        for (; x <= n; x += x & -x) {
            tr[x] += delta;
        }
    }
    int sum(int x) const {
        int result = 0;
        for (; x > 0; x -= x & -x) {
            result += tr[x];
        }
        return result;
    }
    bool is_exist(int x) const {
        return sum(x) - sum(x - 1) > 0;
    }
    int kth(int k) const {
        int index = 0;
        int bit = 1;
        while ((bit << 1) <= n) {
            bit <<= 1;
        }
        for (; bit > 0; bit >>= 1) {
            int next = index + bit;
            if (next <= n && tr[next] < k) {
                index = next;
                k -= tr[next];
            }
        }
        return index + 1;
    }
};
struct Operation {
    int op;
    long long len;
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m;
    cin >> m;
    vector<Operation> operations(m);
    vector<long long> values;
    for (auto &[op, len] : operations) {
        cin >> op >> len;
        values.push_back(len);
    }
    sort(values.begin(), values.end());
    values.erase(unique(values.begin(), values.end()), values.end());
    auto get_id = [&](long long len) {
        return lower_bound(values.begin(), values.end(), len)- values.begin()+1;
    };
    Fenwick tr((int)values.size());
    for (const auto &[op, len] : operations) {
        int id = get_id(len);
        if (op == 1) {
            if (tr.is_exist(id)) {
                cout << "Already Exist\n";
            } else {
                tr.add(id, 1);
            }
            continue;
        }
        int total = tr.sum(static_cast<int>(values.size()));
        if (total == 0) {
            cout << "Empty\n";
            continue;
        }
        if (tr.is_exist(id)) {
            cout << len << '\n';
            tr.add(id, -1);
            continue;
        }
        int left_count = tr.sum(id);
        int chosen_id;
        if (left_count == 0) {
            chosen_id = tr.kth(1);
        } else if (left_count == total) {
            chosen_id = tr.kth(total);
        } else {
            int low_id = tr.kth(left_count);
            int high_id = tr.kth(left_count + 1);
            long long low_len = values[low_id - 1];
            long long high_len = values[high_id - 1];
            if (len - low_len <= high_len - len) {
                chosen_id = low_id;
            } else {
                chosen_id = high_id;
            }
        }
        cout << values[chosen_id - 1] << '\n';
        tr.add(chosen_id, -1);
    }
    return 0;
}