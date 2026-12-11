//dijkstra模板...

#include<bits/stdc++.h>
using namespace std;
const long long INF = LLONG_MAX/4;
struct Edge{
    int to;
    long long w;
    Edge(int to_ = 0, long long w_ = 0)
        : to(to_), w(w_) {}
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m,s;cin >> n >> m >> s;
    vector<vector<Edge>> edge(n+1);
    while(m--){
        int u,to;
        long long w;
        cin >> u >> to >> w;
        edge[u].emplace_back(to,w);
    }
    vector<long long> dis(n+1,INF);
    dis[s] = 0;
    using State = pair<long long,int>;
    priority_queue<State,vector<State>,greater<State>> q;
    q.push({0,s});
    while(!q.empty()){
        auto [d,u] = q.top();
        q.pop();
        if(d != dis[u]) continue;
        for(const auto &e : edge[u]){
            long long nd = d + e.w;
            if(nd < dis[e.to]){
                dis[e.to] = nd;
                q.push({nd,e.to});
            }
        }
    }
    for(int i = 1; i <= n; ++i){
        cout << dis[i]<< (i == n ? '\n' : ' ');
    }
    return 0;
}