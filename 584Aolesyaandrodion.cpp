#include<bits/stdc++.h>
using namespace std;
string run(int n,int t){
    if(n==1 && t==10)return "-1";
    string ans="";
    if(t==10){
        ans="1";
        t=0;
        n--;
    }
    while(n--){
        ans+=to_string(t);
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,t;
    cin>>n>>t;
    cout<<run(n,t);
    return 0;
}