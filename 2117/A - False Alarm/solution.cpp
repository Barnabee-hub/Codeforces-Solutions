#include<bits/stdc++.h>
using namespace std;
int main() {
 
int T;cin>>T;
int n;
int v;
while (T--) {
cin>>n>>v;
int r=0,t=0;
bool found=false;
for(int I=0;I<n; I++){
int b;cin>>b;
if(!found && b==1) {
r=I;
found=true;
}
if(b==1) t=I;
 
}
 
 
cout<<(((t-r)>=v) ? "NO
":"YES
");
 
}
 
 
return 0;
}