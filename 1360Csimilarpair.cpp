#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        sort(arr.begin(),arr.end());
        int ocnt=0,ecnt=0;
        for(int i=0;i<n;i++){
            if(arr[i]%2)ocnt++;
            else ecnt++;
        }
        int i=0;
        bool f=false;
        while(i<n-1){
            if(ocnt%2==0 && ecnt%2==0){
                f=true;
                break;
            }
            if(arr[i]+1==arr[i+1]){
                ocnt--;
                ecnt--;
                i++;
            }
            i++;
        }
        if(ocnt%2==0 && ecnt%2==0){
                f=true;
        }
        if(f)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
                
    }
    return 0;
}