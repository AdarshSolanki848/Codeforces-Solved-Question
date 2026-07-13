#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin>>s;
    string ans="";
    for(auto &i:s){
        if(i=='A' || i=='E' || i=='I' || i=='O' || i=='U' || i=='Y' || i=='a' || i=='e' ||i=='i' ||i=='y' ||i=='o' || i=='u' )continue;
        else {
            if(i<96)i+=32;
            ans=ans+"."+i;
        }
    }
    cout<<ans;
    return 0;
}