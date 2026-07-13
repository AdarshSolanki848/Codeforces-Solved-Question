#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        if(n>45){
            cout<<-1<<endl;
        }
        else{
            int c=9;
            int temp=0,i=1;
            while(n>0 && n>=c){
                temp=c*i+temp;
                n-=c;
                c--;
                i*=10;
            }
            if(n>0){
                temp=n*i+temp;
            }
            cout<<temp<<endl;
        }
    }
    return 0;
}