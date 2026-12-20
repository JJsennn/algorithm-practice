//本题模拟要注意:1.每一次行动只能移动一格或者转向 2.要存下运动情况判断是否出现循环的情况

#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>>shun={{-1,0},{0,1},{1,0},{0,-1}};
vector<string>board(10,string(10,' '));
bool block=false;
pair<int, int> move(const pair<int, int> &a, int &d) {
    auto [x, y] = a;
    int nx = x + shun[d].first;
    int ny = y + shun[d].second;
    bool outside = nx < 0 || nx >= 10 || ny < 0 || ny >= 10;
    if (outside || board[nx][ny] == '*') {
        d = (d + 1) % 4;
        return {x, y};
    }

    return {nx, ny};
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    pair<int,int>f,cow;
    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            cin>>board[i][j];
            if(board[i][j]=='F')f={i,j};
            if(board[i][j]=='C')cow={i,j};
        }
    }
    vector<vector<int>>fvisd(10,vector<int>(10,-1)),cvisd(10,vector<int>(10,-1));
    int fd = 0, cd = 0;
    int cnt = 0;
set<array<int, 6>> visited;
while (true) {
    if (f == cow) {
        cout << cnt << '\n';
        return 0;
    }
    array<int, 6> state = {
        f.first, f.second, fd,
        cow.first, cow.second, cd
    };
    if (!visited.insert(state).second) {
        cout << 0 << '\n';
        return 0;
    }
    f = move(f, fd);
    cow = move(cow, cd);
    ++cnt;
}
}