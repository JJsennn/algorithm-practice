//枚举其中一个数，再利用两数乘积算出另一个数

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x,y;cin>>x>>y;
    long long ans=0;
    for(int i=1;i*x<=y;i++){
        int a=i*x;
        if(y%a!=0)continue;
        int b=y/a;
        int c=x*b;
        if(c>y)continue;
        if(__gcd(c,a)!=x)continue;
        ans++;
    }
    cout<<ans<<'\n';
    return 0;
}