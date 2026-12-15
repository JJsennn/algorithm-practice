//观察出无限字符二分后局部相似就可以得出递推式

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;long long n;cin>>s>>n;
    long long half=s.size();
    while((half<<1)<=n)half<<=1;
    while(n>(int)s.size()){
        if(n<=half){
            half>>=1;
        }
        else if(n==half+1){
            n=half;
            half>>=1;
        }
        else {
            n=n-half-1;
            half>>=1;
        }
    }
    cout<<s[n-1]<<'\n';
    return 0;
}