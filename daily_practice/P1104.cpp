//练习自定义排序

#include<bits/stdc++.h>
using namespace std;
struct student{
string name;
int year,month,date;
int id;
student(string name_,int y_=0,int m_=0,int d_=0,int id_=0):name(name_),year(y_),month(m_),date(d_),id(id_){}
friend ostream&  operator<<(ostream &os,const student&s);
};
ostream&   operator<<(ostream&os,const student&s){
    os<<s.name<<'\n';
    return os;
}
bool cmp(const student&a,const student&b){
    if(a.year!=b.year)return a.year<b.year;
    else if(a.month!=b.month)return a.month<b.month;
    else if(a.date!=b.date) return a.date<b.date;
    else return a.id>b.id;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<student>students;
    for(int i=0;i<n;i++){
        string name;
        int year,month,date;
        cin>>name>>year>>month>>date;
        students.push_back(student(name,year,month,date,i));
    }
    sort(students.begin(),students.end(),cmp);
    for(const auto &s:students){
        cout<<s;
    }
    return 0;
}