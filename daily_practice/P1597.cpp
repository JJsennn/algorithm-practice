#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;cin>>s;
    stringstream ss(s);
    string sentence;
    int a=0,b=0,c=0;
    map<char,int>cnt;
    cnt['a']=0;cnt['b']=0;cnt['c']=0;
    cnt['0']=0,cnt['1']=1,cnt['2']=2,cnt['3']=3,cnt['4']=4,cnt['5']=5,cnt['6']=6,cnt['7']=7,cnt['8']=8,cnt['9']=9;
    while(getline(ss,sentence,';')){
        switch(sentence[0]){
            case 'a':{
                a=cnt[sentence.back()];
                cnt['a']=a;
                break;
            }
            case 'b':{
                b=cnt[sentence.back()];
                cnt['b']=b;
                break;
            }
            case 'c':{
                c=cnt[sentence.back()];
                cnt['c']=c;
                break;
            }
        }
    }
    cout<<a<<' '<<b<<' '<<c<<'\n';
    return 0;
}