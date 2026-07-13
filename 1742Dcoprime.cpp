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
        vector<pair<int,int>>temp;
        set<int>s;
        for(int i=n-1;i>=0;i--){
            if(s.count(arr[i]))continue;
            s.insert(arr[i]);
            temp.insert(temp.begin(),{arr[i],i+1});
        }
        
        int ans=-1;
        for(int i=temp.size()-1;i>=0;i--){
            for(int j=i;j>=0;j--){
                if(__gcd(temp[i].first,temp[j].first)==1){
                    ans=max(ans,temp[i].second+temp[j].second);
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}