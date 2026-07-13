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
        int i=1,j=n;
        vector<int>arr(n);
        for(int k=1;k<=n;k++){
            if(k%2){
                arr[n-k]=i;
                i++;
            }
            else{
                arr[n-k]=j;
                j--;
            }
        }
        for(int k=0;k<n;k++)cout<<arr[k]<<" ";
        cout<<endl;
    }
    return 0;
}