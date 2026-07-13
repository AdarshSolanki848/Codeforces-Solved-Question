#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;cin>>n;
    vector<int>temp(5,0);
    int ans=0;
    for(int i=0;i<n;i++){
        int x;cin>>x;
        temp[x]++;
    }
    ans+=temp[4];
    int x=min(temp[1],temp[3]);
    ans+=x;
    temp[1]-=x;
    temp[3]-=x;
    x=min(temp[1]/2,temp[2]);
    ans+=x;
    temp[1]-=(2*x);
    temp[2]-=x;
    x=min(temp[1],temp[2]);
    ans+=x;
    temp[2]-=x;
    temp[1]-=x;
    x=temp[2]/2;
    ans+=x;
    temp[2]-=(2*x);
    if(temp[1]!=0){
        x=ceil((double)temp[1]/4);
        ans+=x;
        temp[1]=0;
    }
    ans+=temp[1]+temp[2]+temp[3];
    cout<<ans;
    return 0;
}
// 1,1,2,2,3,3,4,4