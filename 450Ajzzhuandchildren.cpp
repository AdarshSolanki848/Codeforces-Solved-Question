#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;
    queue<pair<int,int>>q;
    for(int i=1;i<=n;i++){
        int x;cin>>x;
        q.push({i,x});
    }
    while(q.size()>1){
        int i=q.front().first,x=q.front().second;
        // cout<<i<<" "<<x<<endl;
        q.pop();
        if(x>m)q.push({i,x-m});
    }
    cout<<q.front().first;
    return 0;
}