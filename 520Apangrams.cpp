#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    string s;
    cin>>s;
    vector<bool>mp(26,false);
    for(auto &i:s){
        if(i<96)i+=32;
        mp[i-'a']=1;
    }
    bool f=true;
    for(int i=0;i<26;i++){
        if(mp[i]==false){
            f=false;
            break;
        }
    }
    if(f)cout<<"YES";
    else cout<<"NO";
    return 0;
}