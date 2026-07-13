#include<bits/stdc++.h>
using namespace std;
int main(){
    int k,l,m,n,d;
    cin>>k>>l>>m>>n>>d;
    vector<bool>v(d);
    for(int i=k-1;i<d;i+=k){
        v[i]=true;
    }
    if(l%k!=0){
        for(int i=l-1;i<d;i+=l){
            v[i]=true;
        }
    }
    if(m%k!=0 && m%l!=0){
        for(int i=m-1;i<d;i+=m){
            v[i]=true;
        }
    }
    if(n%k!=0 && n%l!=0 && n%m!=0){
        for(int i=n-1;i<d;i+=n){
            v[i]=true;
        }
    }
    int ans=accumulate(v.begin(),v.end(),0);
    cout<<ans;
    return 0;
}