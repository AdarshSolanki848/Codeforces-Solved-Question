#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++)cin>>v[i];
    int i=0,j=n-1,move=0,sereja=0,dima=0;
    while(i<=j){
        int x;
        if(v[i]>v[j]){
            x=v[i];
            i++;
        }
        else{
            x=v[j];
            j--;
        }
        if(move==0)sereja+=x;
        else dima+=x;
        move=1-move;
        
    }
    cout<<sereja<<" "<<dima;
    return 0;
}