#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    vector<int>pre(n),suf(n);
    pre[0]=0;
    for(int i=1;i<n;i++){
        if(v[i-1]<=v[i]){
            pre[i]=1+pre[i-1];
        }
        else{
            pre[i]=0;
        }
    }
    suf[n-1]=0;
    for(int i=n-2;i>=0;i--){
        if(v[i+1]<=v[i]){
            suf[i]=1+suf[i+1];
        }
        else{
            suf[i]=0;
        }
    }
    // for(auto &i:pre)cout<<i<<" ";
    // cout<<endl;
    // for(auto &i:suf)cout<<i<<" ";
    int ans=0;
    for(int i=0;i<n;i++){
        ans=max(ans,pre[i]+suf[i]+1);
    }
    cout<<ans;
    return 0;
}