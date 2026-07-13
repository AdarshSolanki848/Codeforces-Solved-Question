#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    sort(arr.begin(),arr.end());
    int f=0;
    // for(int i=0;i<n;i++)cout<<arr[i]<<" ";
    // cout<<endl;
    for(int i=2;i<n;i++){
        if(arr[i-2]+arr[i-1]>arr[i]){
            // cout<<arr[i-2]<<" "<<arr[i-1]<<" "<<arr[i]<<endl;
            f=1;
            break;
        }
    }
    if(f)cout<<"YES";
    else cout<<"NO";
    return 0;
}
// 30
// 197 75 517 39724 7906061 1153471 3 15166 168284 3019844 272293 316 16 24548 42 118 5792 5 9373 1866366 4886214 24 2206 712886 104005 1363 836 64273 440585 3576
