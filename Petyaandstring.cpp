#include<bits/stdc++.h>
using namespace std;
int main(){
    string s,k;
    cin>>s;
    cin>>k;
    int c=0;
    for(int i=0;i<s.length();i++){
        if(s[i]<97)s[i]+=32;
        if(k[i]<97)k[i]+=32;
        if(s[i]<k[i]){
            c=-1;
            break;
        }
        else if(s[i]>k[i]){
            c=1;
            break;
        }
    }
    cout<<c;
    return 0;
}