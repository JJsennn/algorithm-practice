//熟悉next_permutation的使用

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    vector<int>arr(n);
    for(auto &x:arr)cin>>x;
    int cnt=0;
    while(cnt!=m&&next_permutation(arr.begin(),arr.end())){
        cnt++;
    }
    for(auto x:arr)cout<<x<<' ';
    return 0;
}