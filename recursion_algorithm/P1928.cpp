//这题成嵌套结构，而递归能很好地处理嵌套结构


#include <bits/stdc++.h>
using namespace std;
size_t pos = 0;
string decode(const string &password) {
    int repeat = 0;
    string code;
    while (pos < password.size() && password[pos] != ']') {
        if (isdigit((unsigned char)(password[pos]))) {
            repeat = repeat * 10 + (password[pos] - '0');
            ++pos;
            continue;
        }
        if (password[pos] == '[') {
            ++pos; 
            code += decode(password);
            ++pos;
            continue;
        }
        code += password[pos];
        ++pos;
    }
    if (repeat == 0) {
        repeat = 1;
    }
    string result;
    for (int i = 0; i < repeat; ++i) {
        result += code;
    }
    return result;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string password;
    cin >> password;
    cout << decode(password) << '\n';

    return 0;
}