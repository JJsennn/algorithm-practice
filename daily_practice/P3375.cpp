//KMP模板题...

#include<bits/stdc++.h>
using namespace std;
vector<int>pre(const string &p){
    int m=(int)p.size();
    vector<int>pi(m,0);
    for(int i=1;i<m;i++){
        int j=pi[i-1];
        while(j>0&&p[i]!=p[j]){
            j=pi[j-1];
        }
        if(p[i]==p[j])++j;
        pi[i]=j;
    }
    return pi;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s,p;cin>>s>>p;
    auto pi=pre(p);
    int j=0;
    for(int i=0;i<(int)s.size();i++){
        while(j>0&&s[i]!=p[j])j=pi[j-1];
        if(s[i]==p[j])j++;
        if(j==(int)p.size()){
            cout<<i-j+2<<'\n';
            j=pi[j-1];
        }
    }
    for(auto x:pi)cout<<x<<' ';
    return 0;
}