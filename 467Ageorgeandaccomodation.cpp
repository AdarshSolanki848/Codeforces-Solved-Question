#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    int ans=0;
    for(int i=0;i<n;i++){
        int p,q;
        cin>>p>>q;
        if(q-p>1)ans++;
    }
    cout<<ans;
    return 0;
}