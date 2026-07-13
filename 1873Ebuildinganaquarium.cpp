#include<bits/stdc++.h>
using namespace std;
long long run(vector<long long>arr,long long h,int n){
    long long ans=0;
    for(int i=0;i<n;i++){
        ans+=(max(0LL,h-arr[i]));
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,x;cin>>n>>x;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        long long l=1,r=1e10;
        while(l<=r){
            long long m=(l+r)/2;
            long long a=run(arr,m,n);
            if(a>x){
                r=m-1;
            }
            else l=m+1;
        }
        cout<<r<<endl;
    }
    return 0;
}