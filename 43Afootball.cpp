#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    unordered_map<string,int>mp;
    for(int i=0;i<n;i++){
        string a;
        cin>>a;
        mp[a]++;
    }
    string ans="";
    int cnt=0;
    for(auto &i:mp){
        if(i.second>cnt){
            cnt=i.second;
            ans=i.first;
        }
    }
    cout<<ans;
    return 0;
}