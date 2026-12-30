//这题贪心局部最小便一定可以到达最终最小的结果

#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;cin>>s;
    int k;cin>>k;
    while(k--){
        string a=s,b=s;
        for(int i=0;i<(int)a.size();i++){
            a.erase(a.begin()+i);
            b=min(b,a);
            a=s;
        }
        s=b;
    }
    int pos = 0;
while (pos < (int)s.size() - 1 && s[pos] == '0') {
    ++pos;
}
cout << s.substr(pos) << '\n';
    return 0;
}