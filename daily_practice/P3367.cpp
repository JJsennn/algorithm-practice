//并查集模版...

#include<bits/stdc++.h>
using namespace std;
vector<int>fa,sz;
int find(int x){return fa[x]==x?x:fa[x]=find(fa[x]);}
void merge(int x,int y){
    x=find(x),y=find(y);
    if(x==y)return;
    if(sz[x]<sz[y])swap(x,y);
    fa[y]=x,sz[x]+=sz[y];
}
bool same(int x,int y){
    return find(x)==find(y);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    fa.resize(n+1);
    iota(fa.begin(),fa.end(),0);
    sz.assign(n+1,1);
    while(m--){
        int mod;cin>>mod;
        if(mod==1){
            int x,y;cin>>x>>y;
            merge(x,y);
        }
        else {
            int x,y;cin>>x>>y;
            if(same(x,y))cout<<'Y'<<'\n';
            else cout<<'N'<<'\n';
        }
    }
    return 0;
}