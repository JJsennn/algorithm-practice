//编辑距离模板题...


#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string a,b;cin>>a>>b;
    int n=a.size(),m=b.size();
    vector<int>dp(m+1),pre(m+1);
    iota(dp.begin(),dp.end(),0);
    for(int i=1;i<=n;i++){
        pre=dp;
        dp[0]=i;
        for(int j=1;j<=m;j++){
            int rcost=pre[j-1]+(a[i-1]!=b[j-1]);
            dp[j]=min({pre[j]+1,dp[j-1]+1,rcost});
        }
    }
    cout<<dp[m]<<'\n';
    return 0;
}