#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int cnt0=0,cnt1=0;
        for(auto &i:s){
            if(i=='0')cnt0++;
            else cnt1++;
        }
        int ans=0;
        for(auto &i:s){
            if(i=='0'){
                if(cnt1)cnt1--;
                else break;
            }
            else if(cnt0)cnt0--;
            else break;
        }
        cout<<cnt1+cnt0<<endl;
    }
    return 0;
}