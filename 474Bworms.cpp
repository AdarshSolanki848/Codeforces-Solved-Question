#include<bits/stdc++.h>
using namespace std;
int search(vector<vector<long long>>&arr,int l,int r,int val){
    while(l<=r){
        int m=(l+r)/2;
        if(arr[m][0]<=val && arr[m][1]>=val)return m;
        else if(val>arr[m][1])l=m+1;
        else r=m-1;
    }
    return -1;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<vector<long long>>arr(n);
    int c=1;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        x=c-1+x;
        arr[i]={c,x};
        c=x+1;
    }
    int m;
    cin>>m;
    while(m--){
        int val;
        cin>>val;
        int ans=search(arr,0,n-1,val);
        cout<<ans+1<<endl;
    }
    return 0;
}