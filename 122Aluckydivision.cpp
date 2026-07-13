#include<bits/stdc++.h>
using namespace std;
vector<int>mp={4,7,47,74,77,477,474};
bool isLucky(int n){
    for(auto &i:mp){
        if(n%i==0)return true;
    }
    return false;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    if(isLucky(n))cout<<"YES";
    else cout<<"NO";
    return 0;
}