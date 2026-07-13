#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,x;
    cin>>n>>x;
    int ans=0;
    int curr=1;
    for(int i=0;i<n;i++){
        int l,r;
        cin>>l>>r;
        int steps=((l-curr)/x)*x;
        curr+=steps;
        ans+=r-curr+1;
        curr=r+1;
    }
    cout<<ans;
    return 0;
}