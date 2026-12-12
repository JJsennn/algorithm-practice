//最长公共子序列用LCS处理...

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string a,b;cin>>a>>b;
    int n=a.size(),m=b.size();
    vector<vector<int>>dp(n+1,vector<int>(m+1,0));
    int ans=-1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;++j){
            if(a[i-1]==b[j-1])dp[i][j]=dp[i-1][j-1]+1;
            else dp[i][j]=max(dp[i][j-1],dp[i-1][j]);
            ans=max(ans,dp[i][j]);
        }
    }
    cout<<ans<<'\n';
    return 0;
}