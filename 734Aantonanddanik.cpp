#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    string s;
    cin>>s;
    int a=0;
    for(auto &i:s)if(i=='A')a++;
    if(a>n-a)cout<<"Anton";
    else if(a<n-a)cout<<"Danik";
    else cout<<"Friendship";
    return 0;
}