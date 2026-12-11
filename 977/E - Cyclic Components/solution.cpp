#include<bits/stdc++.h>
using ll=long long;
using namespace std;
 
int main(){
    
    int n,m; cin>>n>>m;
    vector<int> G[n+1];
 
    for(int i=0; i<m; i++){
        int u,v;
        cin>>u>>v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    int ans=0;
    vector<bool> visited(n+1,false);
    function<void(int,vector<int>&)> dfs=[&](int node,vector<int>& cmp){
          visited[node]=true;
          cmp.push_back(node);
          for(int nei:G[node]){
            if(!visited[nei])
                dfs(nei,cmp);
          }
    };
    for(int i=1; i<=n; i++){
        if(!visited[i]){
            vector<int>comp;
            dfs(i,comp);
            bool found=true;
            for(int j:comp){
              if(G[j].size()!=2) found=false;
            }
           if(found) ans++;
       }   
}
 cout<<ans<<endl;
return 0;
}