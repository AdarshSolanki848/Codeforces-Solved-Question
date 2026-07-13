#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,k,cnt=0;
        cin>>n>>k;
        string s;
        cin>>s;
        
        for(auto &i:s)if(i=='0')cnt++;
        if(cnt>=k)cout<<"Yes"
    }
    return 0;
}