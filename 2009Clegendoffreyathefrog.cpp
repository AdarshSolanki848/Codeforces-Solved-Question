#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;cin>>t;
    while(t--){
        int x,y,k;
        cin>>x>>y>>k;
        int xd=x/k+(x%k==0?0:1);
        int yd=y/k+(y%k==0?0:1);
        if(yd>=xd){
            cout<<yd*2<<endl;
        }
        else cout<<(xd*2)-1<<endl;
    }
    return 0;
}