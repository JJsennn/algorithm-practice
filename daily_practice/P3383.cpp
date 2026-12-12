//线性筛素数模板

#include<bits/stdc++.h>
using namespace std;
const int MAX=100000005;
vector<int>primes;
vector<bool>iscomp(MAX+1,false);
void build(){
    for(int i=2;i<=MAX;++i){
        if(!iscomp[i])primes.push_back(i);
        for(int p:primes){
            if((long long)i*p>MAX)break;
            iscomp[i*p]=true;
            if(i%p==0)break;
        }
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    build();
    int n;cin>>n;int q;cin>>q;
    while(q--){
        int k;cin>>k;
        cout<<primes[k-1]<<'\n';
    }
    return 0;
}