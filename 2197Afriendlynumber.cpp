#include<bits/stdc++.h>
using namespace std;
int digitsum(int n){
    int ans=0;
    while (n)
    {
        ans+=n%10;
        n/=10;
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        bool f=false;
        for(long long i=n+1;i<=n+90;i++){
            if(i-digitsum(i)==n){
                f=true;
                break;
            }
        }
        if(f)cout<<10<<endl;
        else cout<<0<<endl;
    }
    return 0;
}