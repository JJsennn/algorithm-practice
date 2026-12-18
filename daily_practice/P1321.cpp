#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;cin>>s;
    int bans=0,gans=0;
    vector<int>boy={1,14,24},girl={6,8,17,11};
    for(int i=0;i<(int)s.size();){
        if(s[i]=='.'){
            i++;
            continue;
        }
        bool flag=false;
        for(int j=0;j<(int)boy.size();j++){
            int id=s[i]-'a';
            if(boy[j]!=id)continue;
            i++;
            flag=true;
        }
        if(flag)bans++;
        flag=false;
        for(int j=0;j<(int)girl.size();j++){
            int id=s[i]-'a';
            if(girl[j]!=id)continue;
            i++;
            flag=true;
        }
        if(flag)gans++;
    }
    cout<<bans<<'\n'<<gans;
    return 0;
}