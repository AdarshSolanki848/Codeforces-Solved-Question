#include<bits/stdc++.h>
using namespace std;
int run(string s,int n,int k){
    int l=0,r=n-1;
    int ans=0;
    while(l<n && s[l]!='*')l++;
    if(l!=n){
        s[l]='X';
        ans++;
    }
    while (r>0&& s[r]!='*')r--;
    if(r!=0){
        s[r]='X';
        ans++;
    }
    if(l>=r)return ans;
    
        
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while (t--)
    {
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int ans=run(s,n);
        cout<<ans<<endl;
    }
    
    return 0;
}