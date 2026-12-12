//逆元与组合数的模板...


#include<bits/stdc++.h>
using namespace std;
struct Comb{
    const long long mod=10007;
    vector<long long>fact,invfact;
    long long power(long long a,long long b)const{
        long long r=1;
        while(b>0){
            if(b&1)r=(__int128)r*a%mod;
            a=(__int128)a*a%mod;
            b>>=1;
        }
        return r;
    }
    long long inv(long long a)const{
        return power((a%mod+mod)%mod,mod-2);
    }
    Comb(int Maxn){
        fact.assign(Maxn+1,1);
        invfact.assign(Maxn+1,1);
        for(int i=1;i<=Maxn;i++)fact[i]=(__int128)fact[i-1]*i%mod;
        invfact[Maxn]=inv(fact[Maxn]);
        for(int i=Maxn;i>=1;--i){
            invfact[i-1]=(__int128)invfact[i]*i%mod;
        }
    }
    long long C(int n,int k)const{
        if(k<0||k>n)return 0;
        return (__int128)fact[n]*invfact[k]%mod*invfact[n-k]%mod;
    }
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b,k,n,m;cin>>a>>b>>k>>n>>m;
    Comb c(k);
    long long ans=(__int128)c.C(k,n)*c.power(a,n)%10007*c.power(b,m)%10007;
    cout<<ans<<'\n';
    return 0;
}