#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int m=n/2;
        long long ans=0;
        for(long long i=1;i<=m;i++){
            ans+=(i*i*8);
        }
        cout<<ans<<endl;
    }
    return 0;
}