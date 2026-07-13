#include<bits/stdc++.h>
using namespace std;
// unordered_map<int,long long>mp;
long long run(int n,int &m){
    if(n==m)return 0;
    if(n>m)return INT_MAX;
    // if(mp.find(n)!=mp.end())return 
    long long p2=1+run(n*2,m);
    long long p3=1+run(n*3,m);
    return min(p2,p3);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;
    long long ans=run(n,m);
    if(ans>=INT_MAX)cout<<-1;
    else cout<<ans;
    return 0;
}