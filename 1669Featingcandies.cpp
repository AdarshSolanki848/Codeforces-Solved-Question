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
        int i=0,j=n-1;
        long long sum1=0,sum2=0;
        int ans=0;
        while(i<=j){
            if(sum1<sum2){
                sum1+=arr[i];
                i++;
            }
            else {
                sum2+=arr[j];
                j--;
            }
            // cout<<sum1<<" "<<sum2<<endl;
            if(sum1==sum2){
                ans=(i+n-j-1);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}