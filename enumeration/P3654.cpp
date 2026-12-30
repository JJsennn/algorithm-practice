//枚举，注意k=1时的特判

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int r,c,k;cin>>r>>c>>k;
    vector<string>board(r,string(c,' '));
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            char ch;cin>>ch;
            board[i][j]=ch;
        }
    }
    long long ans = 0;
    if (k == 1) {
    long long answer = 0;

    for (const auto& row : board) {
        answer += count(row.begin(), row.end(), '.');
    }

    cout << answer << '\n';
    return 0;
}
    for (int i = 0; i < r; ++i) {
    int len = 0;

    for (int j = 0; j <= c; ++j) {
        if (j < c && board[i][j] == '.') {
            ++len;
        } else {
            if (len >= k) {
                ans += len - k + 1;
            }
            len = 0;
        }
    }
    }
    for (int j = 0; j < c; ++j) {
    int len = 0;

    for (int i = 0; i <= r; ++i) {
        if (i < r && board[i][j] == '.') {
            ++len;
        } else {
            if (len >= k) {
                ans += len - k + 1;
            }
            len = 0;
        }
    }
    }
    cout<<ans<<'\n';
    return 0;
}