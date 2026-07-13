#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        sort(arr.rbegin(),arr.rend());
        vector<long long>prefix(n);
        prefix[0]=arr[0];
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+arr[i];
        }
        while(q--){
            long long k;cin>>k;
            int l=0,r=n-1;
            while(l<=r){
                int m=(l+r)/2;
                if(prefix[m]>=k){
                    r=m-1;
                }
                else l=m+1;
            }
            if(l==n)cout<<-1<<endl;
            else cout<<l+1<<endl;
        }
    }
    return 0;
}