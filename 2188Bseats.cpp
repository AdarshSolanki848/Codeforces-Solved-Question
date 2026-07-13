#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        s='1'+s+'1';
        int ans=0;
        int l;
        for(int i=1;i<=n;i++){
            if(s[i]=='0'){
                if(s[i-1]=='1')l=i;
                if(s[i+1]=='1'){
                    int c=(l==1)+(i==n);
                    ans+=(i-l+1+c)/3;
                }
            }
            else ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}