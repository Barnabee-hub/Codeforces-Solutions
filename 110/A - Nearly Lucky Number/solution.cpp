#include<iostream>
#include<string>
using namespace std;
 
void solve(){
string b;
cin>>b;
int Len=b.size();
int j=0;
while ( Len--) {
 
if(b[Len]=='4' || b[Len]=='7') j++;
 
}
 
cout<<( (j==4 || j==7 ) ? "YES" : "NO" ) ;
 
}
 
int main(){
 
ios_base::sync_with_stdio(false);
cin.tie(0);
cout.tie(nullptr);
 
solve();
 
return 0;
 
}