//先参加结束的早可以参加更多的活动


#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<pair<int,int>>activities;
    for(int i=1;i<=n;i++){
        int l,r;cin>>l>>r;
        activities.push_back({l,r});
    }
    sort(activities.begin(),activities.end(),[](const pair<int,int>&a,const pair<int,int>&b){return a.second<b.second;});
    int last=-1;
    int ans=0;
    for(int i=0;i<n;i++){
        if(last<=activities[i].first){
            ans++;
            last=activities[i].second;
        }
    }
    cout<<ans<<'\n';
    return 0;
}