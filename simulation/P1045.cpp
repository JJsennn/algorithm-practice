//高精度模模版
//位数公式:对于正整数 p:digits(2^p) = floor(p·log10(2)) + 1

#include <bits/stdc++.h>
using namespace std;
const int WIDTH = 500;
using BigInt = array<int, WIDTH>;
BigInt multiplyMod(const BigInt& a, const BigInt& b) {
    BigInt result{};
    for (int i = 0; i < WIDTH; ++i) {
        long long carry = 0;
        for (int j = 0; i + j < WIDTH; ++j) {
            carry += 1LL * a[i] * b[j] + result[i+j];
            result[i+j] = carry % 10;
            carry /= 10;
        }
    }
    return result;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int p;cin>>p;
    int digits = (int)(p * log10(2.0)) + 1;
    cout << digits << '\n';
    BigInt result{};
    BigInt base{};
    result[0] = 1;
    base[0] = 2;
    while (p > 0) {
        if (p & 1) {
            result = multiplyMod(result, base);
        }
        base = multiplyMod(base, base);
        p >>= 1;
    }
    int i = 0;
    while (i < WIDTH && result[i] == 0) {
        result[i] = 9;
        ++i;
    }
    if (i == WIDTH) { 
        result.fill(9);
    } else {
        --result[i];
    }
    i=WIDTH-1;
    for (int j=1;j<=10;j++) {
        for(int k=1;k<=50;k++){
            cout<<result[i--];
        }
        cout<<'\n';
    }
    cout << '\n';
    return 0;
}