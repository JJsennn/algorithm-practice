//需要多次查询任意两点间的最值，故Floyd处理


#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    vector<int>pass;
    while(m--){
        int island;cin>>island;
        pass.push_back(island);
    }
    vector<vector<long long>>edge(n+1,vector<long long>(n+1,0));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            long long dist;cin>>dist;
            edge[i][j]=dist;
        }
    }
    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                edge[i][j]=min(edge[i][j],edge[i][k]+edge[k][j]);
            }
        }
    }
    int last=1;
    long long ans=0;
    for(const auto &v:pass){
        ans+=edge[last][v];
        last=v;
    }
    cout<<ans<<'\n';
    return 0;
}