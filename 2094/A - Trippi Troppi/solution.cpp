#include<bits/stdc++.h>
using namespace std;
string abbreviation(string n, int length) {
  
  string s;
  s.push_back(n[0]);
  for(int i=0;i<length-1;i++) {
    
    if(n[i]==' ') {
      
      s.push_back(n[i+1]);
    }
  }
  
  return s;
}
 
int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  
  int n,m;
  string k,d;
  
  vector<string>l;
  
  cin>>n;
  
  for(int y=0;y<n+1;y++) {
    
  getline ( cin ,k ) ;
    
   string d=abbreviation(k,k.length());
   
   l.push_back(d);
  }
  
 for(int i=1;i<n+1;i++) {
   
   cout<<l[i]<<endl;
 }
  
  return 0;
}