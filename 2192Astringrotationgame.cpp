#include<bits/stdc++.h>
using namespace std;
int run(string s,int n){
    int ans=1;
    for(int i=1;i<n;i++){
        if(s[i]!=s[i-1])ans++;
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        int ans=0;
        for(int i=0;i<n;i++){
            ans=max(ans,run(s,n));
            s=s[n-1]+s.substr(0,n-1);
        }
        cout<<ans<<endl;
        
    }
    return 0;
}