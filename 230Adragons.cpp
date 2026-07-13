#include<bits/stdc++.h>
using namespace std;
bool check(int s,vector<pair<int,int>>&lvl){
    sort(lvl.begin(),lvl.end());
    int i=0,n=lvl.size();
    while(i<n && lvl[i].first<s){
        s+=lvl[i].second;
        i++;
    }
    if(i==n)return true;
    return false;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int s,n;
    cin>>s>>n;
    vector<pair<int,int>>lvl(n);
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        lvl[i]={x,y};
    }
    if(check(s,lvl))cout<<"YES";
    else cout<<"NO";
    return 0;
}