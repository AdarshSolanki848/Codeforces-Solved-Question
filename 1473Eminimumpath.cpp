#include<bits/stdc++.h>
using namespace std;
void run(vector<vector<pair<int,long long>>>&adj,int n,vector<long long>&dist){
    priority_queue<vector<long long>,vector<vector<long long>>,greater<vector<long long>>>pq;
    dist[0]=0;
    pq.push({0,0,INT64_MIN,INT64_MAX,0});
    while(!pq.empty()){
        vector<long long>node=pq.top();
        pq.pop();
        for(auto &j:adj[node[4]]){
            long long mi=min(node[3],j.second);
            long long ma=max(node[2],j.second);
            int nn=j.first;
            long long d=node[0]+j.second;
            if(dist[nn]>d-ma+mi){
                dist[nn]=d-ma+mi;
                pq.push({d,d-ma+mi,ma,mi,j.first});
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,long long>>>adj(n);
    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u-1].push_back({v-1,w});
        adj[v-1].push_back({u-1,w});
    }
    // for(int i=0;i<n;i++){
    //     cout<<i<<": ";
    //     for(auto &j:adj[i])cout<<j.first<<" "<<j.second<<",";
    //     cout<<endl;
    // }
    vector<long long>distance(n,INT64_MAX);
    run(adj,n,distance);
    for(int i=1;i<n;i++){
        cout<<distance[i]<<" ";
    }
    return 0;
}