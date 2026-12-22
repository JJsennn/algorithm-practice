//这题n很小，完全可以用dfs枚举所有情况然后得出答案

#include<bits/stdc++.h>
using namespace std;
int n;
vector<pair<int,int>>foods;
long long best=LLONG_MAX/4;
long long s=1,b=0;
void dfs(int start){
    if(start>=n)return;
    for(int i=start;i<n;i++){
        s*=foods[i].first,b+=foods[i].second;
        best=min(best,abs(s-b));
        dfs(i+1);
        s/=foods[i].first,b-=foods[i].second;
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    for(int i=1;i<=n;i++){
        int s,b;cin>>s>>b;
        foods.push_back({s,b});
    }
    dfs(0);
    cout<<best<<'\n';
    return 0;
}