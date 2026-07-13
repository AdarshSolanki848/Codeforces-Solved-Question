#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    string s;cin>>s;
    int n=s.length();
    vector<int>prefix(n,0);
    for(int i=1;i<n;i++){
        prefix[i]=prefix[i-1];
        if(s[i-1]==s[i])prefix[i]++;
    }
    int m;cin>>m;
    while(m--){
        int l,r;
        cin>>l>>r;
        l--;r--;
        cout<<prefix[r]-prefix[l]<<endl;
    }

    return 0;
}