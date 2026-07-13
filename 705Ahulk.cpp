#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    string a="I hate ",b="I love ";
    string ans="I hate ";
    n--;
    for(int i=0;i<n;i++){
        if(i%2)ans+="that "+a;
        else ans+="that "+b;
    }
    ans+="it";
    cout<<ans;
    return 0;

}