#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int k;
    cin>>k;
    vector<int>arr(12);
    for(int i=0;i<12;i++)cin>>arr[i];
    sort(arr.rbegin(),arr.rend());
    int i=0;
    while(i<12 && k>0){
        k-=arr[i];
        i++;
    }
    if(k>0)cout<<-1;
    else cout<<i;
    return 0;
}