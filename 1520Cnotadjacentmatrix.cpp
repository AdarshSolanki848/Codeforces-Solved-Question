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
        vector<vector<int>>grid(n,vector<int>(n));
        int curr=1;
        for(int i=0;i<n;i++){
            for(int j=0+(i%2);j<n;j+=2){
                grid[i][j]=curr;
                curr++;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=1-(i%2);j<n;j+=2){
                grid[i][j]=curr;
                curr++;
            }
        }
        if(n==2)cout<<-1<<endl;
        else{
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++)cout<<grid[i][j]<<" ";
                cout<<endl;
            }
        }
    }
    return 0;
}
