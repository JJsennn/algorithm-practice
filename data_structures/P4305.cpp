#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr;
        while(n--){
            int temp;
            cin>>temp;
            arr.push_back(temp);
        }
        auto order=arr;
        sort(order.begin(),order.end());
        order.erase(unique(order.begin(),order.end()),order.end());
        auto get_id=[&order](int x){
            return (int)(lower_bound(order.begin(),order.end(),x)-order.begin());
        };
        vector<bool>vis((int)order.size(),false);
        for(auto x:arr){
            int id=get_id(x);
            if(vis[id])continue;
            vis[id]=true;
            cout<<x<<' ';
        }
        cout<<'\n';
    }
    return 0;
}