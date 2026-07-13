#include<bits/stdc++.h>
using namespace std;
long long run(int w,vector<long long>arr,int n,long long c){
    long long area=0;
    for(int i=0;i<n;i++){
        long long l=arr[i]+(2LL*w);
        area+=(l*l);
        if(area>c)return area;
    }
    return area;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long n,c;
        cin>>n>>c;
        vector<long long>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        long long l=1,h=1e9;
        long long ans;
        while(l<=h){
            long long mid=(l+h)/2;
            long long x=run(mid,arr,n,c);
            // cout<<l<<" "<<h<<" "<<mid<<" "<<x<<endl;
            if(x==c){
                // cout<<endl<<endl<<x<<" "<<c<<" "<<mid<<endl<<endl;
                ans=mid;
                break;
            }
            else if(x>c){
                h=mid-1;
            }
            else l=mid+1;
        }
        cout<<ans<<endl;
    }
    return 0;
}