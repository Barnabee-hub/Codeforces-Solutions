#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
    int n; cin>>n;
    for(int i=0; i<n; i++){
       cout<<i+1<<" "<<3*n-2*i<<" "<<3*n-2*i-1<<" ";
    } cout<<endl;
}
}