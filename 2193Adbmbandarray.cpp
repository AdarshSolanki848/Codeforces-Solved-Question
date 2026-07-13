#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,s,x;
        cin>>n>>s>>x;
        int sum=0;
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            sum+=a;
        }
        int diff=s-sum;
        if(diff<0 || diff%x!=0)cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
    return 0;
}