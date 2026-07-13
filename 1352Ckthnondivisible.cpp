#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while (t--)
    {
        long long n,k;
        cin>>n>>k;
        long long m=k%(n-1)?k/(n-1)+1:k/(n-1);
        long long x=m*n;
        long long diff=(m*(n-1))-k;
        long long ans=x-diff-1;
        cout<<ans<<endl;
    }
    return 0;
}
// 1 2 3 5 6 7 9 10 11 13 14 15 
// <<m<<" "<<covered<<" "<<diff<<" "<<x<<" "