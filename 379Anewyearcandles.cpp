#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int a,b;
    cin>>a>>b;
    int ans=a;
    int n=0;
    while(a>=b){
        n=a/b;
        ans+=n;
        a=(a%b)+n;
    }
    cout<<ans;
    return 0;
}