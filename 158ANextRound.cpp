#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    k--;
    int x=v[k];
    if(x==0){
        while(k>=0 && v[k]==0){
             k--;
        }
        cout<<k+1;
    }
    else{

        while(k+1<n && v[k+1]==x && v[k+1]!=0){
            k++;
        }
        cout<<k+1;
    }
    return 0;
}