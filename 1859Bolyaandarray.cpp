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
        long long mi=INT_MAX,sum=0,smi=INT_MAX;
        for(int i=0;i<n;i++){
            long long m;cin>>m;
            long long mini=INT_MAX,smini=INT_MAX;
            for(int j=0;j<m;j++){
                long long x;cin>>x;
                mi=min(mi,x);
                if(x<mini){
                    smini=mini;
                    mini=x;
                }
                else if(x<smini)smini=x;
            }
            smi=min(smi,smini);
            sum+=smini;
        }
        cout<<mi+sum-smi<<endl;
    }
    return 0;
}