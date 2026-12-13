#include<bits/stdc++.h>
using namespace std;
void add(vector<int>&a,vector<int>&b){
    int carry=0;
    int i=0;
    for(;i<(int)b.size();i++){
        while((int)a.size()<=i){a.push_back(0);}
        int res=carry+a[i]+b[i];
        a[i]=res%10;
        carry=res/10;
    }
    while(carry){
        while((int)a.size()<=i){a.push_back(0);}
        int res=carry+a[i];
        a[i]=res%10;
        carry=res/10;
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int s,n;cin>>s>>n;
    vector<vector<int>>num(n+2,vector<int>(1,0));
    num[s][0]++;
    for(int i=s;i<n;i++){
        add(num[i+1],num[i]);
        add(num[i+2],num[i]);
    }
    reverse(num[n].begin(),num[n].end());
    for(auto x:num[n])cout<<x;
    cout<<'\n';
    return 0;
}