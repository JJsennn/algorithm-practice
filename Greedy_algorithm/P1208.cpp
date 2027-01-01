//先采购单价低的一定可以使总体采购价最低，故贪心策略成立

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    vector<pair<int,int>>milks;
    for(int i=0;i<m;i++){
        int p,a;cin>>p>>a;
        milks.push_back({p,a});
    }
    sort(milks.begin(),milks.end());
    int ans=0;
    for(int i=0;i<m;i++){
        auto [p,a]=milks[i];
        n-=a;
        ans+=a*p;
        if(n<0){
            ans+=n*p;
            break;
        }
    }
    cout<<ans<<'\n';
    return 0;
}