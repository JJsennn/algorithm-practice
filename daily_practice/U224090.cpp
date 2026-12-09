//双指针与滑动窗口模版题

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<int>count(100005,0);
    vector<int>arr;
    int left=0;
    for(int i=0;i<n;i++){
        int temp;cin>>temp;
        arr.push_back(temp);
    }
    int answer=0;
    for(int right=0;right<n;right++){
        count[arr[right]]++;
        while(count[arr[right]]>1){
            count[arr[left++]]--;
        }
        answer=max(answer,right-left+1);
    }
    cout<<answer<<'\n';
    return 0;
}