#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<vector<int>>mp(3);
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        mp[x-1].push_back(i);
    }
    int w=min(mp[0].size(),min(mp[1].size(),mp[2].size()));
    cout<<w<<endl;
    int j=0;
    for(int i=0;i<w;i++){
        cout<<mp[0][j]<<" "<<mp[1][j]<<" "<<mp[2][j]<<endl;
        j++;
    }
    return 0;
}