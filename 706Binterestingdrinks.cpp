#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    int q;cin>>q;
    sort(arr.begin(),arr.end());
    while(q--){
        int x;cin>>x;
        int l=0,h=n-1;
        while(l<=h){
            int m=(l+h)/2;
            if(arr[m]<=x){
                l=m+1;
            }
            else h=m-1;
        }
        cout<<h+1<<endl;
    }
    return 0;
}