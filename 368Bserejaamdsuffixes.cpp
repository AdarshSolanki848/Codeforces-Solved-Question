#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;cin>>n>>m;
    vector<int>arr(n);
    for(int i=0;i<n;i++)cin>>arr[i];
    unordered_set<int>s;
    vector<int>suffix(n,0);
    suffix[n-1]=1;
    s.insert(arr[n-1]);
    for(int i=n-2;i>=0;i--){
        suffix[i]=suffix[i+1];
        if(s.count(arr[i])==0){
            s.insert(arr[i]);
            suffix[i]++;
        }
    }
    while(m--){
        int l;cin>>l;
        cout<<suffix[l-1]<<endl;
    }

    return 0;
}