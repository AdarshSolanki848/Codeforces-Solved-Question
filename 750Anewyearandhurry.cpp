#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    k=240-k;
    int l=1,ans=0;
    while(l<=n){
        int m=(l+n)/2;
        int x=(m*(m+1))/2;
        if(x*5<=k){
            ans=m;
            l=m+1;
        }
        else {
            n=m-1;
        }
    }
    cout<<ans;
    return 0;
}