//全排列

#include<bits/stdc++.h>
using namespace std;
int n,r;
vector<int>ans;
void dfs(int start){
    if((int)ans.size()==r){
        for(auto x:ans){
            cout<<setw(3)<<x;
        }
        cout<<'\n';
        return;
    }
    for(int i=start;i<=n;i++){
        ans.push_back(i);
        dfs(i+1);
        ans.pop_back();
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>r;
    dfs(1);
    return 0;
}