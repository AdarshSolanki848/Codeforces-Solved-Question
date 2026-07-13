#include<bits/stdc++.h>
using namespace std;
int steps(int n,int m){
    if(n<m)return -1;
    int steps=n/2+(n%2);
    // cout<<steps<<" ";
    int x=((m-(steps%m)))%m;
    steps+=x;
    // cout<<x<<" ";
    return steps;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;
    cout<<steps(n,m);
    return 0;
}
