//用dp来处理最大字段和

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    long long dp=LLONG_MIN/4;
    long long ans=LLONG_MIN/4;
    while(n--){
        long long temp;cin>>temp;
        dp=max(temp,dp+temp);
        ans=max(ans,dp);
    }
    cout<<ans<<'\n';
    return 0;
}