#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    vector<int>v;
    for(int i=0;i<s.length();i+=2){
        v.push_back(s[i]-'0');
    }
    sort(v.begin(),v.end());
    int j=0;
    for(int i=0;i<s.length();i+=2){
        s[i]=v[j]+'0';
        j++;
    }
    cout<<s;
    return 0;

}