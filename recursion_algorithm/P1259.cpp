//本题的解法就是始终利用最右边的两个空位，把大问题逐步缩小
//因为当n<=4时再按照前面的移法会缺少棋子所以特殊处理就好
#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    string s=string(n,'o')+string(n,'*')+string(2,'-');
    cout<<s<<'\n';
    for(int i=n;i>4;i--){
        swap(s[i-1],s[2*i]);
        swap(s[i],s[2*i+1]);
        cout<<s<<'\n';
        swap(s[2*i-1],s[i-1]);
        swap(s[2*i-2],s[i]);
        cout<<s<<'\n';
    }
    swap(s[3],s[8]);
    swap(s[4],s[9]);
    cout<<s<<'\n';
    swap(s[8],s[4]);
    swap(s[7],s[3]);
    cout<<s<<'\n';
    swap(s[1],s[7]);
    swap(s[2],s[8]);
    cout<<s<<'\n';
    swap(s[1],s[6]);
    swap(s[2],s[7]);
    cout<<s<<'\n';
    swap(s[0],s[6]);
    swap(s[1],s[7]);
    cout<<s<<'\n';
    return 0;
}