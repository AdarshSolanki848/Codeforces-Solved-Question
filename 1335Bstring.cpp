#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,a,b;
        cin>>n>>a>>b;
        vector<char>v={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
        string temp="";
        int i=0,x=a;
        while(b>0){
            int f=a/b;
            for(int j=0;j<f;j++){
                temp+=v[i];
            }
            a-=f;
            b--;
            i++;
        }
        string ans="";
        while(n>=x){
            ans+=temp;
            n-=x;
        }
        if(n){
            ans+=temp.substr(0,n);
        }
        cout<<ans<<endl;
    }
    return 0;
}