#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long x;
        cin>>x;
        bool f=false;
        for(long long i=1;i<10000;i++){
            long long l=1,r=10000;
            f=false;
            while(l<=r){
                long long m=(l+r)/2;
                long long cube=pow(i,3)+pow(m,3);
                if(cube==x){
                    f=true;
                    break;
                }
                else if(cube>x){
                    r=m-1;
                }
                else l=m+1;
            }  
            if(f)break;
        }
        if(f)cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}