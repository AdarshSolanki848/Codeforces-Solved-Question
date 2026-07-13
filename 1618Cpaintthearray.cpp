#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        long long a=-1,b=-1;
        vector<long long>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
            if(i%2){
                if(a==-1)a=v[i];
                else a=__gcd(a,v[i]);
            }
            else{
                if(b==-1)b=v[i];
                else b=__gcd(b,v[i]);
            }
        }
        bool div=v[0]%a==0?1:0;
        bool ans=true;
        for(int i=1;i<n;i++){
            bool t=v[i]%a==0?1:0;
            if(t==div){
                ans=false;
                break;
            }
            else div=t;
        }
        if(ans){
            cout<<a<<endl;
            continue;
        }
        div=v[0]%b==0?1:0;
        ans=true;
        for(int i=1;i<n;i++){
            bool t=v[i]%b==0?1:0;
            if(t==div){
                ans=false;
                break;
            }
            else div=t;
        }
        if(ans){
            cout<<b<<endl;
        }
        else cout<<0<<endl;
    }
    return 0;
}