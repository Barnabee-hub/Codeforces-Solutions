#include <iostream>
#include<vector>
#include<stack>
 
using namespace std;
 
struct solve {
  
int N,scary,allowed=0,counter=0;
vector<vector<int>>adj;
vector<int>par,catss;
vector<bool>contain,all;
 solve(int n,int sc ) {
   N=n;
   adj.resize(N+1);
   scary=sc;
   contain.resize(N+1,false);
   all.resize(N+1,false);
   par.resize(N+1);
   catss.resize(N+1,0);
 }
 
 void graph() {
   int t;
   for( int i=0 ; i<N ; i++) {
     cin>>t;
    if(t==1) {
      contain[i+1]=true;
     
   }
   }
   
   if(contain[1]) catss[1]=1;
   else catss[1]=0;
   
   int from,to;
   par[1]=-1;
   for( int i=0 ; i<N-1 ; i++) {
     cin>>from>>to;
     
     adj[from].push_back(to);
     swap(from,to);
    adj[from].push_back(to);
   }
   for( int i=0 ;i<N ; i++ ) {
     
     if(adj[i+1].size()==1 and i!=0) {
       all[i+1]=true;
   }
 } 
 }
 
 
void dfs( int i) {
  
 stack<int>st;
 st.push(i);
 vector<bool>visited(N+1,false);
  while(!st.empty()) {
    
  int node=st.top();
  
  st.pop();
  
  if(visited[node]) continue;
  
  visited[node]=true;
  
   
  for( int n : adj[node]) {
    if(!visited[n] ){
      if(contain[n] or catss[node] > scary ) {
        catss[n]+=catss[node]+1;
      }
      else catss[n]=0;
      st.push(n);
    }
}
 
}
} 
 
int ans() {
  
  int a=0;
  counter=0 ; 
  
  dfs(1);
  
  for( int i=0 ; i<N ; i++) {
    if(all[i+1]){
    
    if( catss[i+1] <= scary ) a++;
    counter=0;
    }
    
  }
 
  return a;
}
};
 
int main() 
{
    int n,m;
    cin>>n>>m;
    solve cfprob(n,m);
    cfprob.graph();
    
    cout<<cfprob.ans();
    return 0;
}