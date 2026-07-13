#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s;cin>>s;
    string t="hello";
    int i=0;
    bool f=true;
    int j=0;
    while(i<5){
        while (j<s.length() && s[j]!=t[i])j++;
        if(j==s.length()){
            f=false;
            break;
        }
        j++;
        i++;
    }
    if(f)cout<<"YES";
    else cout<<"NO";
    return 0;
}