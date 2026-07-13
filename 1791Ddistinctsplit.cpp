#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        vector<bool>mp(26,false);
        vector<int>prefix(n,0);
        mp[s[0]-'a']=true;
        prefix[0]=1;
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1];
            if(!mp[s[i]-'a']){
                prefix[i]++;
                mp[s[i]-'a']=true;
            }
        }
        mp.assign(26,false);
        vector<int>suffix(n,0);
        suffix[n-1]=0;
        for(int i=n-2;i>=0;i--){
            suffix[i]=suffix[i+1];
            if(!mp[s[i+1]-'a']){
                suffix[i]++;
                mp[s[i+1]-'a']=true;
            }
        }
        int ans=0;
        for(int i=0;i<n-1;i++){
            ans=max(ans,suffix[i]+prefix[i]);
        }
        cout<<ans<<endl;
    }
    return 0;
}