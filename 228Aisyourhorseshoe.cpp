#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int ans=0;
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    if(b==a)ans++;
    if(c==b || c==a)ans++;
    if(d==a || d==b|| d==c)ans++;
    cout<<ans;
    return 0;
}