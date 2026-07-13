#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        string s;cin>>s;
        int l=0,r=0,ans=INT_MAX,cnt=0;
        while(r<k){
            if(s[r++]=='W')cnt++;
        }
        ans=min(ans,cnt);
        while(r<n){
            if(s[r++]=='W')cnt++;
            if(s[l++]=='W')cnt--;
            ans=min(ans,cnt);
        }
        cout<<ans<<endl;
    }
    return 0;
}