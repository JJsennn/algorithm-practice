//本题要求还需要多少边才可以让整张图连通，故可以用DSU判断两节点是否merge来求出有多少节点连通

#include<bits/stdc++.h>
using namespace std;
struct dsu{
    int n;
    vector<int>fa,sz;
    dsu(int n_){
        n=n_;
        fa.resize(n+1);
        sz.assign(n+1,1);
        iota(fa.begin(),fa.end(),0);
    }
    int find(int x){return fa[x]==x?x:fa[x]=find(fa[x]);}
    bool merge(int x,int y){
        x=find(x),y=find(y);
        if(x==y)return false;
        if(sz[x]<sz[y])swap(x,y);
        fa[y]=x,sz[x]+=sz[y];
        return true;
    }
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    while(cin>>n&&n!=0){
        cin>>m;
        dsu S(n);
        int pathcnt=n-1;
        for(int i=1;i<=m;i++){
            int u,v;cin>>u>>v;
            if(S.merge(u,v))pathcnt--;
        }
        cout<<pathcnt<<'\n';
    }
    return 0;
}