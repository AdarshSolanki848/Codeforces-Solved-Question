#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        string s,t;
        cin>>s>>t;
        int n1=s.length(),n2=t.length();
        int i=0,j=0;
        while(i<n1 && j<n2){
            if(s[i]==t[j] || s[i]=='?'){
                s[i]=t[j];
                j++;
            }
            i++;
        }
        while(i<n1){
            if(s[i]=='?'){
                s[i]='a';
            }
            i++;
        }
        if(j==n2){
            cout<<"YES"<<endl;
            cout<<s<<endl;
        }
        else cout<<"NO"<<endl;
    }
    return 0;
}