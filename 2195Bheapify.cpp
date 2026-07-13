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
        vector<int>arr2(arr);
        sort(arr2.begin(),arr2.end());
        vector<bool>visit(n,false);
        bool f=true;
        for(int i=1;i<=n;i++){
            if(visit[i-1])continue;;
            vector<int>v1,v2;
            int x=i;
            while(x<=n){
                visit[x-1]=true;
                v1.push_back(arr[x-1]);
                v2.push_back(arr2[x-1]);
                x*=2;
            }
            sort(v1.begin(),v1.end());
            sort(v2.begin(),v2.end());
            if(v1!=v2){
                f=false;
                break;
            }  
        }
        if(f)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}