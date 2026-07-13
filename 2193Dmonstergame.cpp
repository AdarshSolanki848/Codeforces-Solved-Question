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
        vector<int>a(n),b(n);
        for(int i=0;i<n;i++)cin>>a[i];
        for(int i=0;i<n;i++){
            cin>>b[i];
            if(i!=0)b[i]+=b[i-1];
        }
        sort(a.rbegin(),a.rend());
        long long ans=0;
        for(int i=0;i<n;i++){
            if(b[i]-1>=n)break;
            ans=max(ans,(1LL*a[b[i]-1]*(i+1)));
        }
        cout<<ans<<endl;
    }
    return 0;
}