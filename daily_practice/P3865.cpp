//st模版...


#include<bits/stdc++.h>
using namespace std;
struct ST{
    int n;
    vector<int>lg;
    vector<vector<long long>>st;
    ST(const vector<long long>&a,int n_){
        n=n_;
        lg.assign(n+1,0);
        for(int i=2;i<=n;i++)lg[i]=lg[i/2]+1;
        st.assign(lg[n]+1,vector<long long>(n+1,0));
        for(int i=1;i<=n;i++)st[0][i]=a[i-1];
        for(int k=1;k<=lg[n];k++){
            for(int i=1;i+(1<<k)-1<=n;i++){
                st[k][i]=max(st[k-1][i],st[k-1][i+(1<<(k-1))]);
            }
        }
    }
    long long maxquery(int l,int r)const{
        int k=lg[r-l+1];
        return max(st[k][l],st[k][r-(1<<k)+1]);
    }
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;cin>>n>>m;
    vector<long long>arr(n);
    for(auto &x:arr)cin>>x;
    ST st(arr,n);
    while(m--){
        int l,r;cin>>l>>r;
        cout<<st.maxquery(l,r)<<'\n';
    }
    return 0;
}