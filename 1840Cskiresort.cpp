#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,k,q;
        cin>>n>>k>>q;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        long long l=0,r=0;
        long long ans=0;
        while (r<n)
        {
            if(arr[r]>q){
                l=r+1;
            }
            else{
                if(r-l+1>=k){
                    ans+=((r-l+1)-k+1);
                }
            }
            r++;
        }
        cout<<ans<<endl;
        
    }
    return 0;
}