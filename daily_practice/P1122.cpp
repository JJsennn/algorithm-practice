//这题确保了节点成数组结构，可以直接dfs然后的dp求解

#include<bits/stdc++.h>
using namespace std;
int n;
vector<int>bea;
vector<vector<int>>g;
vector<int>dp;
int answer=-1000000009;
void dfs(int p,int fa){
    dp[p]=bea[p];
    for(auto v:g[p]){
        if(v==fa)continue;
        dfs(v,p);
        if(dp[v]>=0)dp[p]+=dp[v];
        answer=max(answer,dp[p]);
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    bea.resize(n+1);
    g.resize(n+1);
    dp.resize(n+1);
    for(int i=1;i<=n;i++){
        int b;cin>>b;
        bea[i]=b;
    }
    for(int i=1;i<n;i++){
        int a,b;cin>>a>>b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    dfs(1,0);
    cout<<answer<<'\n';
    return 0;
}