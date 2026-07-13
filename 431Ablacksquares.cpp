#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    vector<int>v(4);
    for(int i=0;i<4;i++)cin>>v[i];
    string s;;
    cin>>s;
    int ans=0;
    for(auto &i:s)ans+=v[i-'1'];
    cout<<ans;
    return 0;
}