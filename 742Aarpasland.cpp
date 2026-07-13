#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>arr={6,8,4,2};
    if(n==0)cout<<1;
    else cout<<arr[n%4];
    return 0;
}