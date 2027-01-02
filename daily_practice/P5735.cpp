#include<bits/stdc++.h>
using namespace std;
struct point{
    double x,y;
    point (double x_,double y_):x(x_),y(y_){}
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<point>p;
    for(int i=0;i<3;i++){
        double x,y;cin>>x>>y;
        p.push_back(point(x,y));
    }
    double ans=0;
    for(int i=0;i<2;i++){
        for(int j=i+1;j<3;j++){
            ans+=sqrt((p[i].x-p[j].x)*(p[i].x-p[j].x)+(p[i].y-p[j].y)*(p[i].y-p[j].y));
        }
    }
    cout<<fixed<<setprecision(2)<<ans<<'\n';
    return 0;
}