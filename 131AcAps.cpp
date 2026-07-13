#include<bits/stdc++.h>
using namespace std;
bool check(string s){
    for(int i=s.length()-1;i>0;i--){
        if(s[i]>96)return false;
    }
    return true;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s;cin>>s;
    if(check(s)){
        for(int i=0;i<s.length();i++){
            if(s[i]<96)s[i]+=32;
            else s[i]-=32;
        }
    }
    cout<<s;
    return 0;
}