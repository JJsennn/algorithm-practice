#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<int>arr;
    for(int i=0;i<n;i++){
        int temp;cin>>temp;
        bool flag=false;
        for(int j=2;j*j<=temp;j++){
            if(temp%j==0){
                flag=true;
                break;
            }
        }
        if(temp==1)flag=true;
        if(!flag)arr.push_back(temp);
    }
    for(auto x:arr)cout<<x<<' ';
    return 0;
}