//高精度乘阶

#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>fact(1001,vector<int>(1,1));
void prepare(){
    for(int i=2;i<=1000;i++){
        int carry=0;
        for(int j=0;j<(int)fact[i-1].size();j++){
            while((int)fact[i].size()<=j)fact[i].push_back(0);
            carry=carry+fact[i-1][j]*i;
            fact[i][j]=carry%10;
            carry/=10;
        }
        while(carry){
            fact[i].push_back(carry%10);
            carry/=10;
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    prepare();
    while(t--){
        int n,a;cin>>n>>a;
        cout<<count(fact[n].begin(),fact[n].end(),a)<<'\n';
    }
    return 0;
}