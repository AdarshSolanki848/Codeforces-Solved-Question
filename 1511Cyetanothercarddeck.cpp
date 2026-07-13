#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,q;
    cin>>n>>q;
    vector<pair<int,int>>v;
    set<int>s;
    for(int i=1;i<=n;i++){
        int x;cin>>x;
        if(s.count(x))continue;
        s.insert(x);
        v.push_back({x,i});
    }
    while(q--){
        int x;cin>>x;
        int i=0;
        while (i<v.size() && v[i].first!=x)i++;
        int ans=v[i].second;
        for(int j=0;j<v.size();j++){
            if(v[j].second<ans)v[j].second++;
        }
        v[i].second=1;
        cout<<ans<<" ";
    }
    return 0;
   
    
}