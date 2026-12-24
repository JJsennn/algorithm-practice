//相邻数字互换位置最小操作次数即逆序对对数

#include<bits/stdc++.h>
using namespace std;
struct Fenwick{
    int n;
    vector<long long>tr;
    Fenwick(int n_):n(n_){
        tr.assign(n+1,0);
    }
    void add(int x,long long v){
        for(;x<=n;x+=x&-x){
            tr[x]+=v;
        }
    }
    long long sum(int x){
        long long s=0;
        for(;x>0;x-=x&-x)s+=tr[x];
        return s;
    }
    long long cnt(int x){
        return sum(n)-sum(x);
    }
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<long long>arr(n);
    for(long long &a:arr)cin>>a;
    auto value=arr;
    sort(value.begin(),value.end());
    value.erase(unique(value.begin(),value.end()),value.end());
    Fenwick t(n);
    auto get_idx=[&value](int x){
        return(int)(lower_bound(value.begin(),value.end(),x)-value.begin()+1);
    };
    long long ans=0;
    for(auto a:arr){
        int id=get_idx(a);
        t.add(id,1);
        long long res=t.cnt(id);
        ans+=res;
    }
    cout<<ans<<'\n';
    return 0;
}