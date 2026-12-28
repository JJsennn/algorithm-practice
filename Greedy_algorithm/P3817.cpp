//贪心:只要吃会影响下一次比较结果的糖果就是局部最优解
//这题要预处理一波，把所有的糖的数量降到x以下，方便后续的约束

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, x;
    cin >> n >> x;

    vector<long long> candy(n);
    long long ans = 0;

    for (auto &num : candy) {
        cin >> num;
        if (num > x) {
            ans += num - x;
            num = x;
        }
    }
    for (int i = 0; i < n - 1; ++i) {
        if (candy[i] + candy[i+1] > x) {
            long long eat = candy[i] + candy[i+1] - x;

            candy[i+1] -= eat;
            ans += eat;
        }
    }
    cout << ans << '\n';
    return 0;
}