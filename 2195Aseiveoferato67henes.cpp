#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        bool if67=false;
        for(int i=0;i<n;i++){
            int x;
            cin>>x;
            // if(x==1)if1=true;
            if(x==67)if67=true;
        }
        if(if67)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}