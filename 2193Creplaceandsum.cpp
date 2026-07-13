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
        vector<int>a(n),b(n);
        for(int i=0;i<n;i++)cin>>a[i];
        for(int i=0;i<n;i++)cin>>b[i];
        a[n-1]=max(a[n-1],b[n-1]);
        for(int i=n-2;i>=0;i--){
            a[i]=max(a[i],max(a[i+1],b[i]));
        }
        vector<int>prefix(n);
        prefix[0]=a[0];
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+a[i];
        }
        while(q--){
            int l,r;
            cin>>l>>r;
            l--;r--;
            if(l==0)cout<<prefix[r]<<" ";
            else cout<<prefix[r]-prefix[l-1]<<" ";
        }
        
    }
    return 0;
}