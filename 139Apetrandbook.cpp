#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    int arr[7];
    cin>>n;
    for(int i=0;i<7;i++)cin>>arr[i];
    int i=0;
    while(n>arr[i]){
        n-=arr[i];
        i=(i+1)%7;
        
    }
    cout<<i+1;
    return 0;
}