#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;cin>>n;
    unordered_map<int,int>mp;
    for(int i=1;i<=n;i++){
        int x;cin>>x;
        mp[x]=i;
    }
    int m;cin>>m;
    long long a=0,b=0;
    while(m--){
        int x;cin>>x;
        a+=mp[x];
        b+=(n-mp[x]+1);
    }
    cout<<a<<" "<<b;
    return 0;
}