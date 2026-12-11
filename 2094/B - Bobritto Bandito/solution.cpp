#include<bits/stdc++.h>
using namespace std;
 
int main() { 
 
     vector<pair< int , int>>due;
 
      int n,m,c,b,no;
 
      cin>>n;
 
       for ( int i=0; i<n ; i++ ) {
        
      cin>>m >> c>> b>> no ;
 
       m-=c;
       if( b+m<=0 ) {
 
       b+=m;
      }
 
      else {
 
     int v=b+m;
      b=0;
     no=no-v;
     }
      due.emplace_back(b,no);
 
 
     }
 
    for (const auto&t: due) {
 
     cout<<t.first <<" "<<t.second <<"
";
      }
 
     return 0;
     }
     