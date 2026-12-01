//熟悉unordered_map的使用
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    unordered_map<int,int>cnt;
    cnt.reserve(n);
    for(int i=1;i<=n;i++){
        int num;cin>>num;
        cnt[num]=i;
    }
    int q;cin>>q;
    while(q--){
        int num;cin>>num;
        auto it=cnt.find(num);
        if(it==cnt.end())cout<<0<<'\n';
        else cout<<it->second<<'\n';
    }
    return 0;
}