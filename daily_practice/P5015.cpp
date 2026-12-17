//数一下有多少除了空格以外的字符
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    getline(cin,s);
    stringstream ss(s);
    int cnt=0;
    while(ss>>s){
        cnt+=(int)s.size();
    }
    cout<<cnt<<'\n';
    return 0;
}