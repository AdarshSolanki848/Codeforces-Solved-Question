#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long p,q;
        cin>>p>>q;
        long long p1=p/2;
        long long q1=q/3;
        if(p<q && min(p1,q1)>=q-p)cout<<"Bob"<<endl;
        else cout<<"Alice"<<endl;
    }
    return 0;
}