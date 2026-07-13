#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;cin>>n;
    vector<pair<int,int>>arr(n);
    for(int i=0;i<n;i++){
        int x,y;cin>>x>>y;
        arr[i]={x,y};
    }
    sort(arr.begin(),arr.end());
    bool flag=false;
    for(int i=0;i<n-1;i++){
        if(arr[i].second>arr[i+1].second){
            flag=true;
            break;
        }
    }
    if(flag)cout<<"Happy Alex";
    else cout<<"Poor Alex";

    return 0;
}