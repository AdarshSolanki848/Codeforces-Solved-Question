#include<bits/stdc++.h>
using namespace std;
vector<string>v={"Sheldon", "Leonard", "Penny", "Rajesh", "Howard"};
string run(long long n,long long limit,long long multi){
    if(n<limit){
        return v[n/multi];
    }
    return run(n-limit,limit*2,multi*2);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    long long n;cin>>n;
    n--;
    cout<<run(n,5,1);
    return 0;
}