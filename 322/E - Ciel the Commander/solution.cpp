#include<bits/stdc++.h>
using namespace std;
int n;
int maxn=100005;
vector<vector<int>>adj(maxn);
vector<int>sz(maxn);
vector<bool> done(maxn);
vector<char> given(maxn);
 
void dfs(int node, int parent){
    sz[node]=1;
    for(int neigh: adj[node]){
        if(neigh==parent or done[neigh]) continue;
        dfs(neigh,node);
        sz[node]+=sz[neigh];
    }
}
 
int centroid(int node,int s_node,int parent){
    for(int neigh:adj[node]){
        if(neigh!=parent and !done[neigh] and 2*sz[neigh]>s_node){
            return centroid(neigh,s_node,node);
        }
    }
    return node;
}
void solve(int node,char current){
    dfs(node,-1);
    int cent=centroid(node,sz[node],-1);
    done[cent]=true;
    given[cent]=current;
    for(int neigh:adj[cent]){
        if(!done[neigh])
          solve(neigh,current+1);
    }
    
}
int main(){
     cin>>n;
     for(int i=0; i<n-1; i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
     }
     solve(1,'A');
     for(int i=1; i<=n; i++){
        cout<<given[i]<<" ";
     }
     return 0;
}