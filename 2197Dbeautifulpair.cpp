#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    const int sq=500;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        int ans=0;
        for(int i=0;i<n;i++){
            if(arr[i]>=sq){
                for(int j=1;i+arr[i]*j<n;j++){
                    if(arr[i+arr[i]*j]==j)ans++;
                }
                for(int j=1;i-arr[i]*j>=0;j++){
                    if(arr[i-arr[i]*j]==j)ans++;
                }
            }
            else{
                for(int j=1;i+arr[i]*j<n && j<sq;j++){
                    if(arr[i+arr[i]*j]==j)ans++;
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
