#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;
    cin>>n;
    long long even=n/2;
    long long odd=n-even;
    long long ans=(even*(even+1))-(odd*odd);
    cout<<ans;
    return 0;
}