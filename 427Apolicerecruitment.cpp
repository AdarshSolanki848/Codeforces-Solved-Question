#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    int pnt=0,cnt=0;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        if(a==-1){
            if(pnt==0)cnt++;
            else pnt--;
        }   
        else pnt+=a; 
    }
    cout<<cnt;
    return 0;
}