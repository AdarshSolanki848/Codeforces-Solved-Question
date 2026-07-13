#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int a;cin>>a;
        if(a==0 || a==180){
            cout<<"NO"<<endl;
            continue;
        }
        double n=360.00/(180-a);
        int x=n;
        if(x==n)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}