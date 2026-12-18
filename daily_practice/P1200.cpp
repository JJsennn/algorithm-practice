#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string a,b;cin>>a>>b;
    long long as=1,bs=1;
    for(auto ch:a){
        as*=(int)(ch-'A'+1);
    }
    for(auto ch:b){
        bs*=(int)(ch-'A'+1);
    }
    if(as%47==bs%47){
        cout<<"GO"<<'\n';
    }
    else cout<<"STAY\n";
    return 0;
}