#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int k;
    cin>>k;
    string s;
    cin>>s;
    vector<int>arr(26);
    for(auto &i:s)arr[i-'a']++;
    string temp="";
    bool f=true;
    for(int i=0;i<26;i++){
        if(arr[i]>0){
            if(arr[i]%k!=0){
                f=false;
                break;
            }
            temp.append(arr[i]/k,(char)'a'+i);
        }
    }
    string ans="";
    while(k--){
        ans+=temp;
    }
    if(f)cout<<ans;
    else cout<<-1;
    return 0;
}