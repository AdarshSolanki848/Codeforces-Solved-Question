#include<bits/stdc++.h>
using namespace std;
vector<long long>dp;
long long ans=0;
long long run(vector<int>&arr,int i,int &n){
    if(i>=n)return 0;
    if(dp[i]!=-1)return dp[i];
    long long np=run(arr,i+1,n);
    long long p=arr[i]+run(arr,i+arr[i],n);
    ans=max(ans,max(p,np));
    return dp[i]=p;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        ans=0;
        dp.assign(n,-1);
        run(arr,0,n);
        cout<<ans<<endl;
    }
    return 0;
}