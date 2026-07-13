#include<bits/stdc++.h>
using namespace std;
int lds(vector<int>&v,int n){
    int l=0,ans=0,pre=-1;
    for(int r=0;r<n;r++){
        if(pre>v[r])l=r;
        pre=v[r];
        ans=max(ans,r-l+1);
        
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    cout<<lds(v,n);
    return 0;
}