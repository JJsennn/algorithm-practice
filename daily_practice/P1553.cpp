#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;cin>>s;
    string ans;
    if(s.find('.')!=string::npos){
        stringstream ss(s);
        string num;
        for(int i=0;i<2;i++){
            getline(ss,num,'.');
            if(i==0)while(num.size()>1&&num.back()=='0')num.pop_back();
            reverse(num.begin(),num.end());
            if(i==1)while(num.size()>1&&num.back()=='0')num.pop_back();
            ans+=num;
            if(i==0)ans+='.';
        }
    }
    else if(s.find('/')!=string::npos){
        stringstream ss(s);
        string num;
        for(int i=0;i<2;i++){
            getline(ss,num,'/');
            while(num.size()>1&&num.back()=='0')num.pop_back();
            reverse(num.begin(),num.end());
            ans+=num;
            if(i==0)ans+='/';
        }
    }
    else if(s.find('%')!=string::npos){
        s.pop_back();
        while(s.size()>1&&s.back()=='0')s.pop_back();
        reverse(s.begin(),s.end());
        ans+=s+"%";
    }
    else {
        while(s.size()>1&&s.back()=='0')s.pop_back();
        reverse(s.begin(),s.end());
        ans+=s;
    }
    cout<<ans<<'\n';
    return 0;
}