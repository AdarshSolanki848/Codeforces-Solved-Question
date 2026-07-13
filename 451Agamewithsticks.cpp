#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;
    int x=min(n,m);
    if(x%2)cout<<"Akshat";
    else cout<<"Malvika";
    return 0;
}