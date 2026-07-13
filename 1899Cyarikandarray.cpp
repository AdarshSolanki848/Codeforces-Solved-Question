#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        int ans=INT_MIN;
        int sum=0;
        for(int i=0;i<n-1;i++){
            if((abs(arr[i])%2)^(abs(arr[i+1])%2)){
                sum+=arr[i];
                ans=max(ans,sum);
            }
            else{
                ans=max(ans,sum+arr[i]);
                sum=0;
            }
            if(sum<0){
                sum=0;
            }
        }
        if(n==1){
            ans=arr[0];
        }
        else if((arr[n-1]%2)^(arr[n-2]%2)){
            sum+=arr[n-1];
            ans=max(ans,sum);
        }
        else{
            ans=max(ans,arr[n-1]);
        }
        cout<<ans<<endl;
    }
    return 0;
}