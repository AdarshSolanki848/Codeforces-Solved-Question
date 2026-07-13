#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;
    unordered_map<string,string>mp;
    for(int i=0;i<m;i++){
        string a,b;
        cin>>a>>b;
        mp[a]=b;
    }
    string ans="";
    for(int i=0;i<n;i++){
        string a;
        cin>>a;
        ans+=(a.length()<=mp[a].length()?a+" ":mp[a]+" ");
    }
    ans.pop_back();
    cout<<ans;
    return 0;
}