#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        int curr=0,ans=0,a;
        for(int i=0;i<n;i++){
            cin>>a;
            ans=max(ans,a-curr);
            curr=a;
        }
        ans=max(ans,2*(x-curr));
        cout<<ans<<endl;
    }
    return 0;
}