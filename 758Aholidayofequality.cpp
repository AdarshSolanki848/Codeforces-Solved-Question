#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>arr(n);
    int ma=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        ma=max(ma,arr[i]);
    }
    int ans=0;
    for(int i=0;i<n;i++){
        ans+=ma-arr[i];
    }
    cout<<ans;
    return 0;
}