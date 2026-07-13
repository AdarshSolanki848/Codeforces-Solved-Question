#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> p;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<pair<int,int>>a;
        for(int i=1;i<=n;i++){
            int x;cin>>x;
            a.push_back({x,i});
        }
        for(auto &i:a){
            if(i.first%k==0)i.first=k;
            else i.first=i.first%k;
        }
        sort(a.begin(),a.end(),[](auto &b,auto &c){
            if(b.first!=c.first)return b.first>c.first;
            return b.second<c.second;
        });
        for(auto &i:a){
            cout<<i.second<<" ";
        }
        cout<<endl;
    }
    return 0;
}