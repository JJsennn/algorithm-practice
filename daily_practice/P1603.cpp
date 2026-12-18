//打表...

#include<bits/stdc++.h>
using namespace std;
void add(vector<int>&a,int v){
    int carry=v;
    if(a.size()>=1||carry/10)a.push_back(v/10);
    if(a.size()>=1||carry%10)a.push_back(v%10);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    map<string,int>cnt;
    cnt["zero"]=0,cnt["one"]=1,cnt["another"]=1,cnt["two"]=4,cnt["three"]=9,cnt["four"]=16,cnt["five"]=25,cnt["six"]=36,
    cnt["seven"]=49,cnt["eight"]=64,cnt["nine"]=81,cnt["ten"]=0,cnt["eleven"]=21,cnt["twelve"]=44,cnt["thirteen"]=69,cnt["fourteen"]=96,
    cnt["fifteen"]=25,cnt["sixteen"]=56,cnt["seventeen"]=89,cnt["eighteen"]=24,cnt["nineteen"]=61,cnt["twenty"]=0,cnt["a"] = 1,cnt["both"] = 4,cnt["first"] = 1  
    ,cnt["second"] = 4,cnt["third"] = 9;   
    string s;
    getline(cin,s);
    stringstream ss(s);
    priority_queue<int,vector<int>,greater<>>q;
    while(ss>>s){
        auto it=cnt.find(s);
        if(it==cnt.end())continue;
        q.push(it->second);
    }
    vector<int>ans;
    while(!q.empty()){
        int x=q.top();q.pop();
        add(ans,x);
    }
    if (ans.empty()) {
    cout << 0;
} else {
    for (int x : ans) {
        cout << x;
    }
}
    return 0;
}