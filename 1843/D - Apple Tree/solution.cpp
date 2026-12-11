#include<bits/stdc++.h>
using ll=long long;
using namespace std;
 
int main(){
int t; cin>>t;
while(t--){
    int n; cin>>n;
    vector<int>G[n+1];
    for(int i=0; i<n-1; i++){
        int u,v;
        cin>>u>>v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    vector<bool> visited(n+1,false);
    vector<ll>dp(n+1,0LL);
    
    function<void(int)> dfs=[&](int node){
      visited[node]=true;
      int cnt=0;
      for(int i:G[node]){
        if(visited[i]) continue;
        cnt++;
        dfs(i);
        dp[node]+=dp[i];
      }
      if(cnt==0) dp[node]=1;
    };
 
    dfs(1);
    int q; cin>>q;
    while(q--){
        int x,y;
        cin>>x>>y;
        cout<<dp[x]*dp[y]<<endl; 
    }
}
return 0;
}