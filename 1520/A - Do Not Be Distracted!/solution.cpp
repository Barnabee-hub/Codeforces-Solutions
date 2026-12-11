#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;
 
void solve() {
 
      unordered_map< char , vector<int> > mp;
      int n ; cin>>n;
      string d ; cin>>d;
      for ( int I=0 ; I< n ; I++ ) {
        char c= d[I];
        mp[c].push_back(I) ;
        
        }
  for( auto [ a , b ] : mp ) {    
     int siz= b.size();
     for( int I=0 ; I<siz-1 ; I ++ ) {
          
          if( b[I+1 ] - b[I] > 1 ) {
             cout<<"NO
";
             return ;
         }
         }      
}
 
cout<<"YES
";
 
}
 
int main()
{
int t;
 
for( cin>>t ; t-- ; ) solve();
 
    return 0;
}