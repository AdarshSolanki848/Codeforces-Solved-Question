#include<bits/stdc++.h>
using namespace std;
bool can_make(vector<int>&arr,int n,int d){
    sort(arr.begin(),arr.end());
    if(arr[n-1]<=d)return true;
    if(arr[0]+arr[1]>d)return false;
    return true;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,d;
        cin>>n>>d;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        if(can_make(arr,n,d))cout<<"YES"<<endl;
        else cout<<"NO"<<endl;      
    }
    return 0;
}