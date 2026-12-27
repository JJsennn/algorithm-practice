//本题关键在于贪心算法节省时间

#include <bits/stdc++.h>
using namespace std;
void multiplySmall(vector<int>& a, int x) {
    int carry = 0;
    for (int &digit : a) {
        int current = digit * x + carry;
        digit = current % 10;
        carry = current / 10;
    }
    while (carry > 0) {
        a.push_back(carry % 10);
        carry /= 10;
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin >> n;
    vector<int> parts;
    int sum = 0;
    for (int x = 2; sum < n; ++x) {
        parts.push_back(x);
        sum += x;
    }
    int extra = sum - n;
    if (extra == 1) {
        parts.erase(parts.begin());
        ++parts.back();
    } else if (extra > 1) {
        auto it = find(parts.begin(), parts.end(), extra);
        parts.erase(it);
    }
    for (int i = 0; i < (int)parts.size(); ++i) {
        cout << parts[i]
             << (i + 1 == (int)parts.size() ? '\n' : ' ');
    }
    vector<int> product = {1};
    for (int x : parts) {
        multiplySmall(product, x);
    }
    for (auto it = product.rbegin();
         it != product.rend(); ++it) {
        cout << *it;
    }
    cout << '\n';
    return 0;
}