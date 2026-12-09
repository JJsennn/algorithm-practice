//树状数组区间求和


#include<bits/stdc++.h>
using namespace std;
struct Fenwick{
    int n;
    vector<int>tr;
    Fenwick(int n_):n(n_){
        tr.assign(n+1,0);
    }
    void add(int x,int v){
        for(;x<=n;x+=x&-x)tr[x]+=v;
    }
    int sum(int x){
        int sum=0;
        for(;x>0;x-=x&-x)sum+=tr[x];
        return sum;
    }
    int query(int l,int r){
        return sum(r)-sum(l-1);
    }
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    Fenwick t(n);
    for(int i=1;i<=n;i++){
        int temp;cin>>temp;
        t.add(i,temp);
    }
    int m;cin>>m;
    while(m--){
        int l,r;cin>>l>>r;
        cout<<t.query(l,r)<<'\n';
    }
    return 0;
}