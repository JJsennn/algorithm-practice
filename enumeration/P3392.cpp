//处理好染色关系

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    vector<int>white(n,0),blue(n,0),red(n,0);
    for(int i=0;i<n;i++){
        for(int j=1;j<=m;j++){
            char ch;cin>>ch;
            switch(ch){
                case 'W':{
                    white[i]++;
                    break;
                }
                case 'B':{
                    blue[i]++;
                    break;
                }
                case 'R':{
                    red[i]++;
                    break;
                }
            }
        }
    }
    vector<int>sw(n+1,0),sb(n+1,0),sr(n+1,0);
    for(int i=1;i<=n;i++){
        sw[i]=sw[i-1]+white[i-1];
        sb[i]=sb[i-1]+blue[i-1];
        sr[i]=sr[i-1]+red[i-1];
    }
    int answer = 1000000007;
    for (int i = 1; i <n-1; ++i) {
    for (int j = i + 1; j <n; ++j) {
        int w = (i)*m - (sw[i]-sw[0]);
        int b = (j-i)*m - (sb[j]-sb[i]);
        int r = (n-j)*m - (sr[n]-sr[j]);
        answer = min(answer, w + b + r);
    }
    }
    cout << answer << '\n';
    return 0;
}