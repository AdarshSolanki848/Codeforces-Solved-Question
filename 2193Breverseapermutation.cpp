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
        vector<int>arr(n);
        for(int i=0;i<n;i++)cin>>arr[i];
        int search=n;
        int st=0;
        for(int i=0;i<n;i++){
            if(arr[i]==search){
                if(st==i){
                    st++;
                    search--;
                }
                else{
                    int j=i;
                    while(st<j){
                        swap(arr[st],arr[j]);
                        st++;
                        j--;
                    }
                    break;
                }
            }
        }
        for(auto &i:arr)cout<<i<<" ";
        cout<<endl;
    }
    return 0;
}