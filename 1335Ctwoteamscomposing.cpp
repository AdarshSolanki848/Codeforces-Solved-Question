#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        map<int,int>mp;
        for(int i=0;i<n;i++){
            int x;cin>>x;
            mp[x]++;
        }
        int m=mp.size();
        int ma=-1,maxf=0;
        for(auto &i:mp){
            if(i.second>maxf){
                maxf=i.second;
                ma=i.first;
            }
        }
    
        int ans=min(m-1,mp[ma]);
        ans=max(ans,min(m,mp[ma]-1));
        cout<<ans<<endl;
           
    }
    return 0;
}