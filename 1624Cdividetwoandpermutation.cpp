#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        vector<bool>mp(51,false);
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        for(int i=0;i<n;i++){
            while (arr[i]>1 && (arr[i]>n || mp[arr[i]]==true))
            {
                arr[i]/=2;
            }
            mp[arr[i]]=true;
        }
        set<int>s;
        bool f=true;
        for(int i:arr){
            if(s.count(i)){
                f=false;
                break;
            }
            s.insert(i);
        }
        if(f)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    
    return 0;
}