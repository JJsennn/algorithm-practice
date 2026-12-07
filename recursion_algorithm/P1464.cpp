//为了避免重复计算故建立一个记忆数组来存好完成过的运算


#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<vector<vector<ll>>>memo(21,vector<vector<ll>>(21,vector<ll>(21,-1)));
long long W(const ll &a,const ll &b,const ll &c){
    if(a<=0||b<=0||c<=0)return 1;
    if(a>20||b>20||c>20){
        return W(20,20,20);
    }
    if(memo[a][b][c]!=-1)return memo[a][b][c];
    ll res=0;
    if(a<b&&b<c){
        res+=W(a,b,c-1);
        res+=W(a,b-1,c-1);
        res-=W(a,b-1,c);
    }
    else {
        res+=W(a-1,b,c)+W(a-1,b-1,c)+W(a-1,b,c-1)-W(a-1,b-1,c-1);
    }
    memo[a][b][c]=res;
    return res;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll a,b,c;
    while(cin>>a>>b>>c&&!(a==-1&&b==-1&&c==-1)){
        long long ans=W(a,b,c);
        printf("w(%lld, %lld, %lld) = %lld\n",a,b,c,ans);
    }
    return 0;
}