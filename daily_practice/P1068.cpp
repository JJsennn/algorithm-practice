//注意同分的候选者也可以进入面试

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    int range=(m*3)/2;
    vector<pair<int,int>>volunteers(n);
    for(auto&[num,score]:volunteers)cin>>num>>score;
    sort(volunteers.begin(),volunteers.end(),[](const pair<int,int>&a,const pair<int,int>&b){
        if(a.second!=b.second)return a.second>b.second;
        return a.first<b.first;
    });
    range=upper_bound(volunteers.begin(),volunteers.end(),volunteers[range-1],[](const pair<int,int>&a,const pair<int,int>&b){
        return a.second>b.second;
    })-volunteers.begin();
    cout<<volunteers[range-1].second<<' '<<range<<'\n';
    for(int i=0;i<range;i++){
        cout<<volunteers[i].first<<' '<<volunteers[i].second<<'\n';
    }
    return 0;
}