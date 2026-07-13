#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long x,y;cin>>x>>y;
        long long a,b;cin>>a>>b;
        long long ans=x*a+y*a;
        long long q=min(x,y);
        long long p=q*b+(max(x,y)-q)*a;
        ans=min(ans,p);
        cout<<ans<<endl;

    }
    return 0;
}