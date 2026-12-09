//二维差分...


#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    int m;cin>>m;
    vector<vector<int>>board(n+2,vector<int>(n+2,0));
    for(int i=0;i<m;i++){
        int x1,y1,x2,y2;cin>>x1>>y1>>x2>>y2;
        board[x1][y1]++;
        board[x1][y2+1]--;
        board[x2+1][y1]--;
        board[x2+1][y2+1]++;
    }
    for(int i=1;i<=n;i++){for(int j=1;j<=n;j++){
        board[i][j]=board[i][j]+board[i-1][j]+board[i][j-1]-board[i-1][j-1];
        cout<<board[i][j]<<' ';
    }
    cout<<'\n';
}

    return 0;
}