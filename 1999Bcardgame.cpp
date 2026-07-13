#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        int ans=0;
        if(a>=c && b>=d && (a!=c || b!=d))ans++;
        if(a>=d && b>=c && (a!=d || b!=c))ans++;
        if(b>=d && a>=c && (a!=c || b!=d))ans++;
        if(b>=c && a>=d && (a!=d || b!=c))ans++;
        cout<<ans<<endl;
    }
    return 0;
}