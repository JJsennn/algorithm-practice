//a，b有没有构成小团体用dsu查查

#include<bits/stdc++.h>
using namespace std;
vector<int>fa,sz;
int find(int x){return fa[x]==x?x:fa[x]=find(fa[x]);}
bool merge(int x,int y){
    x=find(x),y=find(y);
    if(x==y)return false;
    if(sz[x]<sz[y])swap(x,y);
    fa[y]=x,sz[x]+=sz[y];
    return true;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    fa.resize(n+1);
    iota(fa.begin(),fa.end(),0);
    sz.assign(n+1,1);
    unordered_map<int,vector<int>>emenys;
    while(m--){
        char opt;
        int x,y;
        cin>>opt>>x>>y;
        if(opt=='F')if(merge(x,y))n--;
        if(opt=='E') {
            emenys[x].push_back(y);
            emenys[y].push_back(x);
        }
    }
    for(const auto &e:emenys){
        int size=(int)e.second.size();
        for(int i=1;i<size;i++){
            if(merge(e.second[0],e.second[i]))n--;
        }
    }
    cout<<n<<'\n';
    return 0;
}