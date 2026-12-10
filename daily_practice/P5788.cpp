//单调栈...

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<int>arr(n),ans(n,0),st;
    for(auto &x:arr)cin>>x;
    for(int i=0;i<n;i++){
        while(!st.empty()&&arr[st.back()]<arr[i]){
            ans[st.back()]=i+1;
            st.pop_back();
        }
        st.push_back(i);
    }
    for(auto x:ans)cout<<x<<' ';
    return 0;
}