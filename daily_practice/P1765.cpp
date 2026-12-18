//打表...

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int>cnt(26);
    for(int i=0;i<=15;i+=3){
        cnt[i]=1;
        cnt[i+1]=2;
        cnt[i+2]=3;
    }
    cnt[18]=4;cnt[19]=1;cnt[20]=2;cnt[21]=3;
    cnt[22]=1;cnt[23]=2;cnt[24]=3;cnt[25]=4;
    string s;getline(cin,s);
    int ans=0;
    for(char ch:s){
        if(ch==' '){
            ans++;
            continue;
        }
        int id=ch-'a';
        ans+=cnt[id];
    }
    cout<<ans<<'\n';
    return 0;
}