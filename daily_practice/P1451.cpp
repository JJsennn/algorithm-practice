//dfs模版

#include<bits/stdc++.h>
using namespace std;
int dx[4] = {0, 0, 1, -1};
int dy[4] = {1, -1, 0, 0};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<string> bound(n);
    for(auto &s : bound) cin >> s;
    vector<vector<bool>> visd(
        n, vector<bool>(m, false)
    );
    vector<pair<int,int>> st;
    long long ans = 0;
    for(int i = 0; i < n; ++i){
        for(int j = 0; j < m; ++j){
            if(bound[i][j] == '0' || visd[i][j]){
                continue;
            }
            ++ans;
            visd[i][j] = true;
            st.push_back({i,j});
            while(!st.empty()){
                auto [x,y] = st.back();
                st.pop_back();
                for(int k = 0; k < 4; ++k){
                    int nx = x + dx[k];
                    int ny = y + dy[k];
                    if(nx < 0 || nx >= n ||
                       ny < 0 || ny >= m){
                        continue;
                    }
                    if(bound[nx][ny] == '0' ||
                       visd[nx][ny]){
                        continue;
                    }
                    visd[nx][ny] = true;
                    st.push_back({nx,ny});
                }
            }
        }
    }
    cout << ans << '\n';
    return 0;
}