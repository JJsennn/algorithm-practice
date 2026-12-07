//这题可以发现发现f[i]=∑f[j]

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<long long>f(n+1,0);
    f[0]=1;
    for(int i=1;i<=n;i++){
        int m=i/2;
        for(int j=0;j<=m;j++)f[i]+=f[j];
    }
    cout<<f[n]<<'\n';
    return 0;
}