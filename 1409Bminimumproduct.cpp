#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;cin>>t;
    while(t--){
        long long a,b,x,y,n;
        cin>>a>>b>>x>>y>>n;
        if(b<a){
            swap(a,b);
            swap(x,y);
        }
        while(a>x && n>0){
            a--;
            n--;
        }
        while(b>y && n>0){
            b--;
            n--;
        }
        cout<<a*b<<endl;
    }
    return 0;
}