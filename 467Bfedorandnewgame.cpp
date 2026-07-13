#include<bits/stdc++.h>
using namespace std;
bool check(int a,int b,int n,int k){
    for(int i=0;i<n;i++){
        if((a&(1<<i))!=(b&(1<<i))){
            k--;
        }
        if(k==-1)return false;
    }
    return true;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m,k;
    cin>>n>>m>>k;
    vector<int>arr(m+1);
    for(int i=0;i<=m;i++)cin>>arr[i];
    int ans=0;
    for(int i=0;i<m;i++){
        if(check(arr[m],arr[i],n,k))ans++;
    }
    cout<<ans;
    return 0;
}