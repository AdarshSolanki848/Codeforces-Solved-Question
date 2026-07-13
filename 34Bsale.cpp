#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;
    vector<int> arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    sort(arr.begin(),arr.end());
    int i=0;
    int ans=0;
    while(i<n && arr[i]<0 && m!=0){
        ans+=(arr[i]*-1);
        m--;
        i++;
    }
    cout<<ans;
    return 0;
}