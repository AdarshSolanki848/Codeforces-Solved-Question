#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,k;cin>>n>>k;
        vector<long long>arr(n);
        long long sum=0;
        for(int i=0;i<n;i++){
            cin>>arr[i];
            sum+=arr[i];
        }
        sort(arr.begin(),arr.end());
        int j=n-1;
        while(k--){
            sum-=arr[j];
            j--;
        }
        // cout<<sum<<endl;
        long long ans=sum;
        int i=0;
        while(j<n-1){
            sum-=(arr[i]+arr[i+1]);
            j++;
            sum+=arr[j];
            i+=2;
            ans=max(sum,ans);
        }
        cout<<ans<<endl;
        
    }
    return 0;
}
// 10 11 12 13 15 22