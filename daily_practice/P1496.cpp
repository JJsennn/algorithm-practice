//用差分数组与cur（前缀和）来合并区间避免重复计数

#include <bits/stdc++.h>
using namespace std;
typedef long long ll; 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<ll>L(n),R(n),d;
    for(int i=0;i<n;i++){
        cin>>L[i]>>R[i];
        d.push_back(L[i]);d.push_back(R[i]);
    }
    sort(d.begin(),d.end());
    d.erase(unique(d.begin(),d.end()),d.end());
    int m=d.size();
    vector<int>diff(m+1);
    for(int i=0;i<n;i++){
        int idl=lower_bound(d.begin(),d.end(),L[i])-d.begin();
        int idr=lower_bound(d.begin(),d.end(),R[i])-d.begin();
        diff[idl]++;
        diff[idr]--;
    }
    ll cur=0, ans=0;
    for(int i=0;i+1<m;i++){
        cur+=diff[i];
        if(cur>0)ans+=d[i+1]-d[i];
    }
    cout<<ans<<'\n';
    return 0;
}