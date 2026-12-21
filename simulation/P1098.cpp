//模拟....

#include<bits/stdc++.h>
using namespace std;
int p1,p2,p3;
string fil(const char &a,const char &b){
    bool letters = islower(a)&&islower(b);
    bool digits = isdigit(a) &&isdigit(b);
if (!letters && !digits) return "-";
    string res;
    if(letters){
        int l=a-'a',r=b-'a';
        if(r<=l)return "-";
        else if(l+1==r)return"";
        switch(p1){
            case 1:{
                for(int i=l+1;i<r;i++){
                    res+=string(p2,i+'a');
                }
                break;
            }
            case 2:{
                for(int i=l+1;i<r;i++){
                    res+=string(p2,i+'A');
                }
                break;
            }
            case 3:{
                for(int i=l+1;i<r;i++){
                    res+=string(p2,'*');
                }
                break;
            }
        }
        if(p3==1){
            return res;
        }
        else{
            reverse(res.begin(),res.end());
            return res;
        }
    }
    else{
        int l=a-'0',r=b-'0';
        if(r<=l)return "-";
        else if(l+1==r)return"";
        switch(p1){
            case 1:{
                for(int i=l+1;i<r;i++){
                    res+=string(p2,i+'0');
                }
                break;
            }
            case 2:{
                for(int i=l+1;i<r;i++){
                    res+=string(p2,i+'0');
                }
                break;
            }
            case 3:{
                for(int i=l+1;i<r;i++){
                    res+=string(p2,'*');
                }
                break;
            }
        }
        if(p3==1){
            return res;
        }
        else{
            reverse(res.begin(),res.end());
            return res;
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>p1>>p2>>p3;
    string s;cin>>s;
    string ans;
    int n=s.size();
    for(int i=0;i<n;i++){
        if(s[i]=='-'){
            ans+=fil(s[i-1],s[i+1]);
        }
        else ans+=s[i];
    }
    cout<<ans<<'\n';
    return 0;
}