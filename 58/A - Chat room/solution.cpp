#include<iostream>
#include<string>
using namespace std;
 
int main() {
 
string s;
cin>>s;
 
int siz=s.size();
 
string target="hello";
int p=0;
for ( int i=0 ; i<siz ; i++) {
  
  if ( s[i] == target[p]) {
    p++;
  }
  
  if (p==5) {
    cout<<"YES";
    return 0;
  }
}
 
cout<<"NO";
 
return 0;
 
}
 
 
 
 
 
 