#include<bits/stdc++.h>
using namespace std;
 
 
int main() {
  
  int u=0,k;
  
  vector<string>o;
  
   string h;
   
   
   cin>>k;
   
   for(int y=0;y<k;y++ ) {
     
      cin>>h;
      
      o.emplace_back(h);
      
   }
   
   for(int i=0;i<k-1;i++) {
     
     if(o[i]!=o[i+1])  u++;
   }
   
   cout<<u+1;
   
   return 0;
  
}