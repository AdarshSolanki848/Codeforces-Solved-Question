#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long n,x,y;
        cin>>n>>x>>y;
        vector<int>arr(n);
        long long tsum=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            long long q=arr[i]/x;
            tsum+=(q*y);
        }
        long long ans=0;
        for(int i=0;i<n;i++){
            long long q=arr[i]/x;
            ans=max(ans,arr[i]+tsum-(q*y));
        }
        cout<<ans<<endl;
    }
    return 0;
}