#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    for(int i=0;i<=n;i++){
        for(int l=n-i;l>0;l--){
            cout<<"  ";
        }
        for(int j=0;j<=i;j++){
            cout<<j<<(i!=0?" ":"");
        }
        for(int k=i-1;k>=0;k--){
            cout<<k<<(k!=0?" ":"");
        }
        cout<<endl;
    }
    for(int i=n-1;i>=0;i--){
        for(int l=n-i;l>0;l--){
            cout<<"  ";
        }
        for(int j=0;j<=i;j++){
            cout<<j<<(i!=0?" ":"");
        }
        for(int k=i-1;k>=0;k--){
            cout<<k<<(k!=0?" ":"");
        }
        cout<<endl;
    }
    return 0;
}