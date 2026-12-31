//先摘消耗体力少的可以省下体力多摘后面的，故贪心策略成立

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,s;cin>>n>>s;
    int a,b;cin>>a>>b;
    int maxhigh=a+b;
    vector<int>apple;
    for(int i=1;i<=n;i++){
        int x,y;cin>>x>>y;
        if(x<=maxhigh)apple.push_back(y);
    }
    sort(apple.begin(),apple.end());
    int cnt=0;
    for(auto x:apple){
        s-=x;
        if(s<0)break;
        cnt++;
    }
    cout<<cnt<<'\n';
    return 0;
}