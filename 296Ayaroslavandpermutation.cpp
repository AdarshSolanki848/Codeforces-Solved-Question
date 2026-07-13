#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>v(1001);
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        v[a]++;
    }
    int ma=ceil(n/2.0);
    bool f=true;
    for(int i=0;i<1001;i++){
        if(v[i]>ma){
            f=false;
            break;
        }
    }
    if(f)cout<<"YES";
    else cout<<"NO";
    return 0;
}