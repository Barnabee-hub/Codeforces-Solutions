#include<iostream>
#include<string>
using namespace std;
 
// @ Author : Barnabee Ab
int main()
{
    int t; cin>>t ;
    while(t--) {
    string st;
    int y;
    cin>>y>>st;
    bool done=false;
    
    for(int I=0; I<y-2; I ++ ) {
    
    for( int x=I+1; x<y-1; x++ ) {
 
      if( st[x]== st[I]) {
    done =true;
    break;
    }
    }
    }
    
    if(!done) {
    for(int I=1; I<y-1; I ++ ) {
    
    for( int x=I+1; x<y ; x++ ) {
 
      if( st[x]== st[I]) {
    done =true;
    break;
    }
    }
    }
    }
    cout<<(( done) ? "YES
" : "NO
");
    }
    return 0;
}