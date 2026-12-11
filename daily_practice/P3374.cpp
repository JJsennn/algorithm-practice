//树状数组模版

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    vector<long long>tr(n+1,0);
    auto add=[&](int x,int v){
        for(;x<=n;x+=x&-x)tr[x]+=v;
    };
    auto sum=[&](int x){
        long long res=0;
        for(;x>0;x-=x&-x)res+=tr[x];
        return res;
    };
    auto query=[&](int l,int r){
        return sum(r)-sum(l-1);
    };
    for(int i=1;i<=n;i++){
        long long temp;cin>>temp;
        add(i,temp);
    }
    while(m--){
        int mod;cin>>mod;
        if(mod==1){
            long long x,k;cin>>x>>k;
            add(x,k);
        }
        else{
            long long l,r;cin>>l>>r;
            cout<<query(l,r)<<'\n';
        }
    }
    return 0;
}