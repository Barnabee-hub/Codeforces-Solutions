#include<iostream>
#include<string>
 
using namespace std;
 
void solve(){
   string s; cin>>s;
   int n=s.size(); 
   
   for( int i=n-1 ; i>=0; i--) {
       if( s[i]=='p') cout<<'q';
       else if(s[i]=='q') cout<<'p';
       else cout<<'w';
   }
   cout<<endl;
}
 
int main(void) {
    int t; cin>>t;
    for( ;t--;) solve();
    return 0;
}