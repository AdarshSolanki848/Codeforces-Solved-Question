#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s,t;
    cin>>s>>t;
    int n=s.length()-1,m=t.length()-1;
    while(n>=0 && m>=0 && s[n]==t[m]){
        n--;
        m--;
    }
    cout<<n+m+2;
    return 0;
}