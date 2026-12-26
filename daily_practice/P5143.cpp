//保证z的递增
//开方用sqrt

#include<bits/stdc++.h>
using namespace std;
struct point{
    double x,y,z;
    point(double x_=0,double y_=0,double z_=0):x(x_),y(y_),z(z_){};
    bool operator<(const point&other){
        return z<other.z;
    }
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<point>p;
    for(int i=0;i<n;i++){
        double x,y,z;cin>>x>>y>>z;
        p.push_back(point(x,y,z));
    }
    sort(p.begin(),p.end());
    double lx=-1,ly=-1,lz=-1;
    double sumd=0;
    for(auto [x,y,z]:p){
        if(lx==-1&&ly==-1&&lz==-1){
            lx=x,ly=y,lz=z;
            continue;
        }
        double dx=x-lx,dy=y-ly,dz=z-lz;
        double dist=sqrt(dx*dx+dy*dy+dz*dz);
        sumd+=dist;
        lx=x,ly=y,lz=z;
    }
    cout<<fixed<<setprecision(3)<<sumd<<'\n';
    return 0;
}