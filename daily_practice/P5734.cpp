//按要求一步步模拟即可

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int q;cin>>q;
    string s;cin>>s;

    while(q--){
        int op;cin>>op;
        switch(op){
            case 1:{
                string str;cin>>str;
                s+=str;
                cout<<s<<'\n';
                break;
            }
            case 2:{
                int a,b;cin>>a>>b;
                s=s.substr(a,b);
                cout<<s<<'\n';
                break;
            }
            case 3:{
                int a;cin>>a;
                string str;cin>>str;
                s.insert(a,str);
                cout<<s<<'\n';
                break;
            }
            case 4:{
                string str;cin>>str;
                int pos=s.find(str);
                if(pos==s.end()-s.begin()){
                    cout<<-1<<'\n';
                    break;
                }
                cout<<pos<<'\n';
                break;
            }
        }
    }
    return 0;
}