#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
       int n;
       cin>>n;
       vector<int>p(n),a(n);
       for(int i=0;i<n;i++)cin>>p[i]; 
       for(int i=0;i<n;i++)cin>>a[i]; 
       int i=0,j=0;
       while(i<n && j<n){
            if(p[i]==a[j])j++;
            else i++;
       }
       if(j==n)cout<<"YES"<<endl;
       else cout<<"NO"<<endl;
    }
    return 0;
}