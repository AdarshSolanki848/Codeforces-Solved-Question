#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while (t--)
    {
        int n,h,l;
        cin>>n>>h>>l;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        sort(arr.begin(),arr.end());
        int i=0,j=n-1;
        int loop=n/2;
        int ans=0;
        while(loop && i<j){
            if((arr[i]<=h && arr[j]<=l)|| arr[j]<=h && arr[i]<=l){
                ans++;
                i++;
                loop--;
            }
            j--;
        }
        cout<<ans<<endl;

    }
    
    return 0;
}