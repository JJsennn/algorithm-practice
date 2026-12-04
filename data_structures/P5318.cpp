//dfs,bfs
//遍历的是图，有环，故用一个vis记录避免重复遍历

#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>edge;
vector<bool>dfsvised;
void dfs(int x){
    dfsvised[x]=true;
    cout<<x<<' ';
    for(auto v:edge[x]){
        if(dfsvised[v])continue;
        dfs(v);
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    vector<pair<int,int>>relate;
    while(m--){
        int u,v;cin>>u>>v;
        relate.push_back({u,v});
    }
    sort(relate.begin(),relate.end(),[](const pair<int,int>&a,const pair<int,int>&b){
        if(a.first!=b.first)return a.first<b.first;
        return a.second<b.second;
    });
    edge.resize(n+1);
    dfsvised.assign(n+1,false);
    for(auto e:relate){
        int u=e.first,v=e.second;
        edge[u].push_back(v);
    }
    vector<int> BFS;
    vector<bool> vis(n + 1, false);
    queue<int> q;
    vis[1] = true;
    q.push(1);
    while (!q.empty()) {
    int book = q.front();
    q.pop();
    BFS.push_back(book);
    for (int v : edge[book]) {
        if (vis[v]) {
            continue;
        }
        vis[v] = true;
        q.push(v);
    }
}
    dfs(1);
    cout<<'\n';
    for(auto x:BFS)cout<<x<<' ';
    return 0;
}