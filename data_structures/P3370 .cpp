//字符串哈希选好模数和底数就ok了
#include<bits/stdc++.h>
using namespace std;
const int mod1=1000000007;
const int mod2=1000000009;
pair<int,int>get_hash(string s){
    long long h1=0,h2=0;
    for(unsigned char c:s){
        h1=(h1*131+c)%mod1;
        h2=(h2*137+c)%mod2;
    }
    return {(int)h1,(int)h2};
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<pair<int,int>>hashes;
    hashes.reserve(n);
    for(int i=1;i<=n;i++){
        string s;cin>>s;
        auto hash=get_hash(s);
        hashes.push_back(hash);
    }
    sort(hashes.begin(),hashes.end());
    hashes.erase(unique(hashes.begin(),hashes.end()),hashes.end());
    cout<<hashes.size();
    return 0;
}