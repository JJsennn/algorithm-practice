//注意好“输入顺序”这一点(存入id)

#include<bits/stdc++.h>
using namespace std;
struct bang {
    string name;
    int pos;
    int con, grade;
    int id;

    bang(string name_ = "", int pos_ = 0,int con_ = 0, int grade_ = 0, int id_ = 0):
     name(name_), pos(pos_), con(con_),
        grade(grade_), id(id_) {}

    bool operator >(const bang &other) const {
        return con > other.con;
    }
};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    bang bangzhu;
    vector<bang>fubangzhu;
    vector<bang>zhong;
    map<string,int>posi;
    posi["BangZhu"]=1,posi["FuBangZhu"]=2,posi["HuFa"]=3,posi["ZhangLao"]=4,posi["TangZhu"]=5,posi["JingYing"]=6,posi["BangZhong"]=7;
    map<int,string>po;
    po[1]="BangZhu",po[2]="FuBangZhu",po[3]="HuFa",po[4]="ZhangLao",po[5]="TangZhu",po[6]="JingYing",po[7]="BangZhong";
    for (int i = 0; i < n; ++i) {
    string name, pos;
    int con, grade;
    cin >> name >> pos >> con >> grade; 
    int pos_ = posi[pos];
    if (pos == "BangZhu") {
        bangzhu = bang(name, pos_, con, grade, i);
    } else if (pos == "FuBangZhu") {
        fubangzhu.push_back(bang(name, pos_, con, grade, i));
    } else {
        zhong.push_back(bang(name, pos_, con, grade, i));
    }
}
    stable_sort(zhong.begin(),zhong.end(),greater<bang>());
    stable_sort(fubangzhu.begin(),fubangzhu.end(),[](const bang&a,const bang&b){
        return a.grade>b.grade;
    });
   for (int i = 0; i < (int)zhong.size(); ++i) {
    int rank = i + 1;
    if (rank <= 2) {
        zhong[i].pos = 3;  
    } else if (rank <= 6) {
        zhong[i].pos = 4;    
    } else if (rank <= 13) {
        zhong[i].pos = 5;       
    } else if (rank <= 38) {
        zhong[i].pos = 6;      
    } else {
        zhong[i].pos = 7;    
    }
}
    sort(zhong.begin(), zhong.end(), [](const bang &a, const bang &b) {
    if (a.pos != b.pos) return a.pos < b.pos;
    if (a.grade != b.grade) return a.grade > b.grade;
    return a.id < b.id;
});
    cout<<bangzhu.name<<' '<<po[bangzhu.pos]<<' '<<bangzhu.grade<<'\n';
    for(auto b:fubangzhu)cout<<b.name<<' '<<po[b.pos]<<' '<<b.grade<<'\n';
    for(auto b:zhong)cout<<b.name<<' '<<po[b.pos]<<' '<<b.grade<<'\n';
    return 0;
}