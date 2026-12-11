#include<iostream>
#include<vector>
#include<utility>
#include<queue>
using namespace std;
 
 
 
struct solve {
     vector <vector<int>>gp;
     int n,edges,start;
     
     solve(int m,int k) {
        n=m;
        gp.resize(n+1) ;
        edges=k;
       } 
       
     void init() {
        for( int I=0 ; I< edges ; I++ ) {
           int a,b;
           cin>>a>>b;
           if(I ==0 ) start=a;
           gp[a].push_back(b);
           gp[b].push_back(a) ;
        
        } 
     }
 vector<int> bfs () {
         vector <int>ans,ans1;
         vector<bool> visited(n+1,false);
         vector<bool>coloured(n+1,false);
         queue<int >bf;
         
    
         visited[start]=true;
         coloured[start]=true;
       
         bf.push(start);
     
       while( ! bf.empty() ) {
    
               int st=bf.front() ; bf.pop() ;
          
               for( int end : gp[st] ) {
                     if( visited[end] ) continue;
              
                     if( ! coloured [st] ) {
                          coloured[end]=true;
                       }
              
                      visited[end]=true;
                      bf.push(end);
         
               }
       }
      
      for( int I=1 ; I<=n ; I++ ) {
           if( coloured[I] ) {
              ans.push_back(I);
               }
            else {
                ans1.push_back(I);   
       }
       }
       
   return ( ans1.size() > ans.size() ? ans : ans1) ;
   }    
       
     void answer() {
          vector <int> ans=bfs();
          cout<<ans.size()<<"
";
          for( int k : ans ) {
            cout<<k<<" ";
       
       }
      cout<<"
";
      }
   };    
                                     
int main()
{
    int t;  cin>>t;
    while( t-- ) {
       
       int nodes,edge_num;
       cin>>nodes>>edge_num;
            solve sol(nodes,edge_num) ;
            sol.init();
            sol.answer();
     
     }
            
    return 0;
}