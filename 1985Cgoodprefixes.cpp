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
        long long m=-1;
        long long tsum=0;
        long long ans=0;
        for(int i=0;i<n;i++){
            long long x;cin>>x;
            m=max(m,x);
            tsum+=x;
            if(m==tsum-m)ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}