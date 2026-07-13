#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++)cin>>a[i];
        vector<int>b(a);
        sort(b.begin(),b.end());
        if(a==b)cout<<n<<endl;
        else cout<<1<<endl;
    }
    return 0;
}