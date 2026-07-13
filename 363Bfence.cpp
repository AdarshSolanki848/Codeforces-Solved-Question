#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,k;cin>>n>>k;
    vector<int>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    int l=0,r=0;
    int sum=0;
    while(r<k){
        sum+=arr[r++];
    }
    int ans=1,mi=sum;
    while(r<n){
        sum-=arr[l++];
        sum+=arr[r++];
        if(sum<mi){
            ans=l+1;
            sum=mi;
        }
    }
    cout<<ans;
    return 0;
}