//线段数模版...


#include<bits/stdc++.h>
using namespace std;
struct Segtree{
    int n;
    vector<long long>sum,lazy;
    Segtree(const vector<long long>&a,int n_){init(a,n_);}
    void init(const vector<long long>&a,int n_){
        n=n_;
        sum.assign(4*n+5,0);
        lazy.assign(4*n+5,0);
        build(1,1,n,a);
    }
    void build(int p,int l,int r,const vector<long long>&a){
        if(l==r){sum[p]=a[l];return;}
        int mid=l+(r-l)/2;
        build(p<<1,l,mid,a);
        build(p<<1|1,mid+1,r,a);
        sum[p]=sum[p<<1]+sum[p<<1|1];
    }
    void apply(int p,int l,int r,long long v){
        sum[p]+=(r-l+1)*v;
        lazy[p]+=v;
    }
    void pushdown(int p,int l,int r){
        if(lazy[p]==0)return;
        int mid=l+(r-l)/2;
        apply(p<<1,l,mid,lazy[p]);
        apply(p<<1|1,mid+1,r,lazy[p]);
        lazy[p]=0;
    }
    void update(int p,int l,int r,int ql,int qr,long long v){
        if(ql<=l&&r<=qr){apply(p,l,r,v);return;}
        pushdown(p,l,r);
        int mid=l+(r-l)/2;
        if(ql<=mid)update(p<<1,l,mid,ql,qr,v);
        if(mid<qr)update(p<<1|1,mid+1,r,ql,qr,v);
        sum[p]=sum[p<<1]+sum[p<<1|1];
    }
    long long query(int p,int l,int r,int ql,int qr){
        if(ql<=l&&r<=qr)return sum[p];
        pushdown(p,l,r);
        int mid=l+(r-l)/2;
        long long res=0;
        if(ql<=mid)res+=query(p<<1,l,mid,ql,qr);
        if(mid<qr)res+=query(p<<1|1,mid+1,r,ql,qr);
        return res;
    }
    void update(int l,int r,long long v){
        update(1,1,n,l,r,v);
    }
    long long query(int l,int r){
        return query(1,1,n,l,r);
    }
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    vector<long long>arr(n+1);
    for(int i=1;i<=n;i++)cin>>arr[i];
    Segtree t(arr,n);
    while(m--){
        int mod;cin>>mod;
        if(mod==1){
            int l,r;cin>>l>>r;
            long long v;cin>>v;
            t.update(l,r,v);
        }
        else{
            int l,r;cin>>l>>r;
            cout<<t.query(l,r)<<'\n';
        }
    }
    return 0;
}