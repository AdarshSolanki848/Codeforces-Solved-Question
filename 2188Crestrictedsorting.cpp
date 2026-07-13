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
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        vector<int>b(arr);
        sort(b.begin(),b.end());
        int ans=-1;
        for(int i=0;i<n;i++){
            if(arr[i]!=b[i]){
                ans=max(ans,abs(arr[i]-b[i]));
            }
        }
        cout<<ans<<endl;

    }
    return 0;
}