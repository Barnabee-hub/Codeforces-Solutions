#include<iostream>
#include<vector>
#include<deque>
#include<utility>
using namespace std;
 
struct solve { 
   int len;
   deque<int>answ;
   bool has_cycle=false;
   vector<string>str;
   vector<bool>on_stack,visited,used;
   vector<vector<int>>adj;
   
   solve( int m ) { 
   int siz=27;
   on_stack.assign(siz,false);
   visited.assign(siz,false);
   used.assign(siz,false);
   len=m ; str.resize(m); 
   adj.resize(siz);
       } 
   
void init() {
     for( int I=0 ; I< len ; I++ ) cin>>str[I];   
   }
     
 void build () {
 
    for( int I=0 ; I< len-1   ; I++ ) {
        pair<int,int> p = diff( str[I],str[I+1] ) ;
        if( p.first == -1 ) { has_cycle=true ; return ; } ;
        if( p.first == 0 ) continue ;
        adj[p.first].push_back(p.second);
        used[p.first]=true; used[p.second]=true;
        
     }
  /*   int lin= 1 ,last ;
    for( int I=1 ; I<27 ; I++ ) {   
        if( lin && ! used[I] ) {
           last=I;
           lin=0 ;
        }
        else if ( ! used[I] and ( last!= I) ) {
            adj[last].push_back(I);
            last=I;
       }  
       
    } */     
            
    
 }       
         
 
pair<int ,int> diff( string & a , string & b ) {
    int n=a.size(),m=b.size() ;
    
    if( a == b ) return { 0 , 0 } ;
     
    if ( m < n ) {
         string check = a.substr(0,m);
         if( check == b  ) {
              return { -1 , -1 };
                }
                  }
                  
    if( n < m ) {
        string check = b.substr(0,n);
        if( check == a ) return {0 , 0};  
    }
    if( n > m ) swap(m,n);
    for( int I=0 ; I < n ; I++ ) {
       if( a[I] != b[I] ) return { ( a[I] - 'a' +1 ),(b[I] - 'a' +1 ) };
       
    }
    
}       
 
 void dfs( int node ) {
    if( has_cycle) return ;
    visited[node] =true;
    on_stack[node] = true;
    
    for( int v : adj[node] ) {
       if( ! visited[v] ) {
          if ( has_cycle ) return ;
          dfs(v);
          
          }
        else if( on_stack[v] ) {
           has_cycle=true;
           return ;
          }
        }      
           
         on_stack[ node ] = false;       
         answ.push_front(node);  
             }
   void ans() {
     string ini = "abcdefghijklmnopqrstuvwxyz";
     init(); build();
     if( has_cycle ) { cout<<"Impossible"; return ;} ;
    for(int i=1;i<=26;i++){
    if(used[i] && !visited[i]) dfs(i);
      }
     if( has_cycle ) {cout<<"Impossible" ; return; } ;
     
     for( int I : answ ) cout<<ini[I-1];
     for( char c : ini ) if( ! used[ c- 'a' +1 ] ) cout<<c;
     
     }
             
   };          
             
int main()
{
   int k;
   cin>>k;
    solve di(k);
    di.ans();
    return 0;
}