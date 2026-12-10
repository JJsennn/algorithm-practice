//用单调队列来维持窗口和保留可能的答案


#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k;cin>>n>>k;
    vector<int>arr(n);
    for(auto &x:arr)cin>>x;
    deque<int>q;
    for(int i=0;i<n;i++){
        while(!q.empty()&&q.front()<=i-k)q.pop_front();
        while(!q.empty()&&arr[q.back()]>=arr[i])q.pop_back();
        q.push_back(i);
        if(i>=k-1)cout<<arr[q.front()]<<' ';
    }
    q.clear();
    cout<<'\n';
    for(int i=0;i<n;i++){
        while(!q.empty()&&q.front()<=i-k)q.pop_front();
        while(!q.empty()&&arr[q.back()]<=arr[i])q.pop_back();
        q.push_back(i);
        if(i>=k-1)cout<<arr[q.front()]<<' ';
    }
    
    return 0;
}