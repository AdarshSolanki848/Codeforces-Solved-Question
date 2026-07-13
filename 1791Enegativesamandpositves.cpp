#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        int mi=INT_MAX,cnt=0;
        long long sum=0;
        for(int i=0;i<n;i++){
            int x;cin>>x;
            if(x<0){
                cnt++;
                x=abs(x);
            }
            sum+=x;
            mi=min(mi,x);
        }
        if(cnt%2)sum-=2*mi;
        cout<<sum<<endl;
    }
    return 0;
}