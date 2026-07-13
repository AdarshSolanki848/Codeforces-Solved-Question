#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,t;
    cin>>n>>t;
    vector<int>v(n-1);
    for(int i=0;i<n-1;i++){
        cin>>v[i];
    }
    bool f=false;
    int travel=0;
    while(travel<n-1){
        if(travel+1==t){
            f=true;
            break;
        }
        travel+=v[travel];
    }
    if(travel+1==t)f=true;
    if(f)cout<<"YES";
    else cout<<"NO";
    return 0;
}