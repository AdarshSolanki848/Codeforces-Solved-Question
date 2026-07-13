#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;cin>>n;
    int cnt25=0,cnt50=0;
    bool f=true;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        if(x==25)cnt25++;
        else if(x==50){
            if(cnt25)cnt25--;
            else {
                f=false;
                break;
            }
            cnt50++;
        }
        else {
            if(cnt25 && cnt50){
                cnt25--;
                cnt50--;
            }
            else if(cnt25>=3){
                cnt25-=3;
            }
            else {
                f=false;
                break;
            }
        }
    }
    if(f)cout<<"YES";
    else cout<<"NO";
    return 0;
}