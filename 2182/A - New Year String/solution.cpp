#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t; cin>>t; 
    while( t-- ) {
        int n; cin>>n;string s; cin>>s;
        
        bool flag1=false, flag2=false;
        for( int i=0 ; i<n ; i++ ) {
            if( s.substr(i,4) == "2025" ) flag1=true;
            if( s.substr(i,4) == "2026" ) flag2=true;{
            }
        }
 
        if( !flag1 || flag2 ) cout<<0<<endl;
        else cout<<1<<endl;
 
    }
}