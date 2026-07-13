#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        char ch;cin>>ch;
        string s;cin>>s;
        stack<int>st;
        // unordered_set<int>mp;
        int ans=0;
        for(int i=0;i<n;i++){
            if(s[i]==ch)st.push(i);
            if(s[i]=='g'){
                while(!st.empty()){
                    ans=max(ans,i-st.top());
                    st.pop();
                }
            }
        }
        for(int i=0;i<n;i++){
            if(s[i]=='g'){
                while(!st.empty()){
                    ans=max(ans,i+n-st.top());
                    st.pop();
                }
                break;
            }
        }
        cout<<ans<<endl;
        
    }
    return 0;
}
// 3 r
// grr
