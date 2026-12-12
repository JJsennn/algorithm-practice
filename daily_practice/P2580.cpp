//Trie字典树练习

#include<bits/stdc++.h>
using namespace std;
struct Trie{
    struct Node{
        array<int,26>next;
        int pass=0,end=0;
        Node(){next.fill(-1);}
    };
    vector<Node>tr;
    Trie(){tr.emplace_back();}
    void insert(const string &s){
        int u=0;
        ++tr[u].pass;
        for(char ch:s){
            int c=ch-'a';
            if(tr[u].next[c]==-1){
                tr[u].next[c]=(int)tr.size();
                tr.emplace_back();
            }
            u=tr[u].next[c];
            ++tr[u].pass;
        }
        ++tr[u].end;
    }
    int countword(const string &s)const{
        int u=0;
        for(char ch:s){
            int c=ch-'a';
            if(tr[u].next[c]==-1)return 0;
            u=tr[u].next[c];
        }
        return tr[u].end;
    }
    int countpre(const string &s)const{
        int u=0;
        for(char ch:s){
            int c=ch-'a';
            if(tr[u].next[c]==-1)return 0;
            u=tr[u].next[c];
        }
        return tr[u].pass;
    }
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    Trie t;
    for(int i=1;i<=n;i++){
        string name;cin>>name;
        t.insert(name);
    }
    int m;cin>>m;
    set<string>s;
    while(m--){
        string name;cin>>name;
        if(t.countword(name)){
            if(!s.insert(name).second){
                cout<<"REPEAT\n";
            }
            else cout<<"OK\n";
        }
        else{
            cout<<"WRONG\n";
        }
    }
    return 0;
}