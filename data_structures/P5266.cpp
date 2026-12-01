//用Switch和case来处理多种不同操作来提高可读性和避免漏情况

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int q;cin>>q;
    unordered_map<string,int>students;
    students.reserve(q);
    for(int i=1;i<=q;i++){
        int op;cin>>op;
        switch(op){
            case 1:{
                string name;cin>>name;
                int score;cin>>score;
                students[name]=score;
                cout<<"OK\n";
                break;
            }
            case 2:{
                string name;cin>>name;
                auto it=students.find(name);
                if(it==students.end())cout<<"Not found\n";
                else cout<<it->second<<'\n';
                break;
            }
            case 3:{
                string name;cin>>name;
                auto it=students.find(name);
                if(it==students.end())cout<<"Not found\n";
                else {
                    students.erase(name);
                    cout<<"Deleted successfully\n";
                }
                break;
            }
            case 4:{
                cout<<students.size()<<'\n';
                break;
            }
        }
    }
    return 0;
}