#include<bits/stdc++.h>
using namespace std;
#define p pair<int,int>
 
int main(){
    int n,m,k; cin>>n>>m>>k;
    vector<int>types(n+1),dist(n+1,INT_MAX);
    vector<vector<int>>g(n+1);
    for(int i=1;i<=n; i++) cin>>types[i];
    for(int i=0; i<m; i++){
        int a,b; cin>>a>>b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    priority_queue<p,vector<p>,greater<p>>pq;
    dist[1]=0;
    pq.push({0,1});
    while(!pq.empty()){
        p a=pq.top(); pq.pop();
        if(dist[a.second]<a.first) continue;
        for(int b:g[a.second]){
            if(dist[b]>dist[a.second]+1){
                dist[b]=dist[a.second]+1;
                pq.push({dist[b],b});
            }
        }
    }
 
    vector<int>ans(k+1,0);
    for(int i=1; i<=n; i++){
        ans[types[i]]=max(ans[types[i]],dist[i]);
    }
 
    for(int i=1; i<=k; i++) cout<<ans[i]<<" ";
    
}