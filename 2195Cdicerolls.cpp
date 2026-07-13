#include<bits/stdc++.h>
using namespace std;
int run(vector<int>&arr,int i,int pre,int n,vector<vector<int>>&dp){
    if(i==n)return 0;
    if(dp[i][pre]!=-1)return dp[i][pre];
    if(pre!=0 && (arr[i]==7-pre || arr[i]==pre)){
        int ans=INT_MAX;
        for(int j=1;j<=6;j++){
            if(j==arr[i]||j==pre)continue;
            ans=min(ans,1+run(arr,i+1,j,n,dp));
        }
        return dp[i][pre]=ans;
    }
    return dp[i][pre]=run(arr,i+1,arr[i],n,dp);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        vector<vector<int>>dp(n,vector<int>(7,-1));
        int ans=run(arr,0,0,n,dp);
        cout<<ans<<endl;
    }
    return 0;
}