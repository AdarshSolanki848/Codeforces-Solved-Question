#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>a(n);
        for(int i=0;i<n;i++)cin>>a[i];
        int ans=100;
        if(k==4){
            for(auto &i:a){
                if(i%4==0){
                    k=0;
                    break;
                }
                else if(i%2==0){
                    k-=2;
                    if(k==0)break;
                }
                else ans=min(ans,(4-(i%4))%4);
            }
            cout<<min(ans,k/2)<<endl;
        }
        else{
            for(auto &i:a){
                ans=min(ans,(k-(i%k))%k);
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}