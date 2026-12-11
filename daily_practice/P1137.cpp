//DAG模板题，确认在某个节点再无前驱时再入队向下拓扑
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    vector<int>indeg(n+1,0);
    vector<vector<int>>adj(n+1);
    for(int i=1;i<=m;i++){
        int u,v;cin>>u>>v;
        adj[u].push_back(v);
        indeg[v]++;
    }
    queue<int>q;
    vector<int>cnt(n+1,1);
    for(int i=1;i<=n;i++){
        if(indeg[i]==0){
            q.push(i);
        }
    }
    while(!q.empty()){
        auto u=q.front();q.pop();
        for(const auto &v:adj[u]){
            cnt[v]=max(cnt[v],cnt[u]+1);
            if(--indeg[v]==0)q.push(v);
        }
    }
    for(int i=1;i<=n;i++)cout<<cnt[i]<<'\n';
    return 0;
}