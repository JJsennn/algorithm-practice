//把图画好就好了

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int>cnt(26,0);
    int high=0;
    for(int i=0;i<4;i++){
        string line;
        getline(cin,line);
        for(char ch:line){
            int id=ch-'A';
            if(id>=26||id<0)continue;
            cnt[id]++;
            high=max(high,cnt[id]);
        }
    }
    vector<string>group(high,string(51,' '));
    for(int j=0;j<26;j++){
        for(int i=1;i<=cnt[j];i++){
            group[high-i][j*2]='*';
        }
    }
    for(auto s:group)cout<<s<<'\n';
    cout<<"A B C D E F G H I J K L M N O P Q R S T U V W X Y Z";
    return 0;
}