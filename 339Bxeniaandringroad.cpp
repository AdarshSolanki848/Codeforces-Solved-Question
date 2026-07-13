#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;
    long long ans=0;
    int curr=1;
    for(int i=0;i<m;i++){
        int a;
        cin>>a;
        if(a==curr)continue;
        else if(a>curr){
            ans+=(a-curr);
        }
        else{
            ans+=(n-curr+a);
        }
        curr=a;
    }
    cout<<ans;
    return 0;
}