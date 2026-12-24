//熟悉一下priority_queue的使用

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;long long b;cin>>n>>b;
    priority_queue<long long,vector<long long>>q;
    for(int i=0;i<n;i++){
        long long temp;cin>>temp;
        q.push(temp);
    }
    int cnt=0;
    while(!q.empty()&&b>0){
        long long h=q.top();q.pop();
        b-=h;
        cnt++;
    }
    cout<<cnt<<'\n';
    return 0;
}