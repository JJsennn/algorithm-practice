//LIS求最长上升序列长度
#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<int>ans;
    for(int i=0;i<n;i++){
        int temp;cin>>temp;
        int k=0;
        if(i>0)k=lower_bound(ans.begin(),ans.end(),temp)-ans.begin();
        if(k==(int)ans.size())ans.push_back(temp);
        else ans[k]=temp;
    }
    cout<<(int)ans.size()<<'\n';
    return 0;
}