//归并排序逆序对


#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;cin>>n;
    vector<int>arr(n),tmp(n);
    for(auto &x:arr)cin>>x;
    function<long long(int,int)>mergesort=[&](int l,int r)->long long{
        if(r-l<=1)return 0;
        int mid=l+(r-l)/2;
        long long answers=mergesort(l,mid)+mergesort(mid,r);
        int i=l,j=mid,k=l;
        while(i<mid&&j<r){
            if(arr[i]<=arr[j]){
                tmp[k++]=arr[i++];
            }else{
                tmp[k++]=arr[j++];
                answers+=mid-i;
            }
        }
        while(i<mid)tmp[k++]=arr[i++];
        while(j<r)tmp[k++]=arr[j++];
        copy(tmp.begin()+l,tmp.begin()+r,arr.begin()+l);
        return answers;
    };
    long long answers=mergesort(0,n);
    cout<<answers<<'\n';
    return 0;
}