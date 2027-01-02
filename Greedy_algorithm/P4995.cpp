//设a1>a2>a3>a4;
//(a1-a3)*(a1-a3)+(a2-a4)*(a2-a4)-(a1-a4)*(a1-a4)-(a2-a3)*(a2-a3)=2(a2-a1)(a3-a4)<0
//依据以上关系式，贪心策略成立
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    deque<int>h;
    for(int i=0;i<n;i++){
        int high;cin>>high;
        h.push_back(high);
    }
    sort(h.begin(),h.end());
    int last=0;
    int id=1;
    long long ans=0;
    while(!h.empty()){
        int high;
        if(id%2==1){
            high=h.back();h.pop_back();
        }
        else {
            high=h.front();h.pop_front();
        }
        id++;
        ans+=1LL*(last-high)*(last-high);
        last=high;
    }
    cout<<ans<<'\n';
    return 0;
}