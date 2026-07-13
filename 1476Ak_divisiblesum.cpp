#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        int x=ceil((double)n/k);
        long long t=x*k;
        long long l=1,h=k;
        int ans=0;
        while(l<=h){
            long long m=(l+h)/2;
            int space=ceil((double)t/m);
            if(space<=n){
                ans=m;
                h=m-1;
            }
            else l=m+1;
        }
        cout<<ans<<endl;

    }
    return 0;
}