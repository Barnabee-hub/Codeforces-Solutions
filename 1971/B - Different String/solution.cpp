#include <iostream>
#include<string>
#include<set>
 
using namespace std;
 
bool check( string& s) {
  set<char>hey;
  for( auto f: s) hey.insert(f);
  
  if( hey.size()>1) return true;
  
  return false;
  
}
 
void change( string & d , char f ,  int k , char j) {
  
  char temp=f;
  d[0]=j;
  d[k]=temp;
  
}
 
 
int main() 
{
  
  int t;
  string b;
  
  cin>>t;
  
  while(t--) {
    cin>>b;
  if(check(b)) {
    cout<<"YES
";
    char c=b[0];
    for( int i=1 ; i< b.size(); i++) {
      if(c!=b[i]) {
        change( b , c , i , b[i]);
        cout<<b<<"
";
        break;
      }
  }
  }
  
  else  cout<<"NO
";
  
  }
  
    return 0;
}