#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s;
    cin>>s;
    int cnt=1;
    char curr=s[0];
    bool f=0;
    for(int i=1;i<s.length();i++){
        if(s[i]!=curr){
            curr=s[i];cnt=1;
        }
        else cnt++;
        if(cnt>=7){
            f=1;
            break;
        }
    }
    if(f)cout<<"YES";
    else cout<<"NO";
    return 0;
}    