#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        string s;cin>>s;
        stack<char>st;
        for(int i=0;i<n;i++){
            if(st.empty() || st.top()!=s[i])st.push(s[i]);
            else st.pop();
        }
        if(st.empty())cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}