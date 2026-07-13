#include<bits/stdc++.h>
using namespace std;
int main(){
    ios :: sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    int c=0;
    int x,y,z;
    int sum=0;
    for(int i=0;i<n;i++){
        cin>>x>>y>>z;
        if(x+y+z>1)c++;
    }
    cout<<c;
    return 0;
}