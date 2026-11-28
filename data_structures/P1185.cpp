//绘图题又有意思又可以锻炼到代码和观察力，真是好题呀
//绘图题的难点在于找出图形规律和画布的绘制，本题要耐心找到表达式
//在本题中高一级图形与次一级图形之间无直接递推关系，故直接开总画布，不要去递归然后一个一个拼图
#include<bits/stdc++.h>
using namespace std;
int n,m;
int W,H;
vector<string>canvas;
vector<bool>removed;
int leafcolumn(int k){
    int zero=k-1;
    int pairld=zero/2;
    int side=zero%2;
    return 6*pairld+side*4+1;
}
pair<int,int>getpos(int level,int index){
    int h=n-level;
    int span=1<<h;
    int firstleaf=(index-1)*span+1;
    int lastleaf=index*span;
    int leftcolumn=leafcolumn(firstleaf),rightcolumn=leafcolumn(lastleaf);
    int column=(leftcolumn+rightcolumn)/2;
    int row=h==0?H:H-((1<<(h-1))*3-1);
    return {row,column};
}
void draw(int level,int index){
    int id=(1<<(level-1))+index-1;
    if(removed[id])return;
    auto[row,column]=getpos(level,index);
    canvas[row-1][column-1]='o';
    if(level==n)return;
    auto leftpos=getpos(level+1,index*2-1);
    int leftid=id*2;
    int rightid=id*2+1;
    int lrow=leftpos.first;
    int dist=lrow-row;
    if(!removed[leftid]){
        for(int d=1;d<dist;d++)canvas[row+d-1][column-d-1]='/';
        draw(level+1,index*2-1);
    }
    if(!removed[rightid]){
        for(int d=1;d<dist;d++)canvas[row+d-1][column+d-1]='\\';
        draw(level+1,index*2);
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    W=(1<<(n-2))*6-1,H=(1<<(n-2))*3;
    canvas.assign(H,string(W,' '));
    removed.assign(1<<n,false);
    for(int i=1;i<=m;i++){
        int level,index;
        cin>>level>>index;
        int id=(1<<(level-1))+index-1;
        removed[id]=true;
    }
    draw(1,1);
    for(const auto &picture:canvas)cout<<picture<<'\n';
    return 0;
}