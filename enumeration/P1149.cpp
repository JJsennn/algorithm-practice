//把每个数字需要的火柴数先枚举出来

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin >> n;
    int digitCost[10] = {6,2,5,5,4,5,6,3,7,6};
    vector<int> cost(2001, 0);
    cost[0] = digitCost[0];
    for (int x = 1; x <= 2000; ++x) {
        int value = x;
        int current = 0;
        while (value > 0) {
            current += digitCost[value % 10];
            value /= 10;
        }
        cost[x] = current;
    }
    int answer = 0;
    for (int A = 0; A <= 999; ++A) {
        for (int B = 0; B <= 999; ++B) {
            int C = A + B;
            int used = cost[A] + cost[B]
                     + cost[C] + 4;
            if (used == n) {
                ++answer;
            }
        }
    }
    cout << answer << '\n';

    return 0;
}