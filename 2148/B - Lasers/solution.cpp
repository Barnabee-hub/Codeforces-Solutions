#include<iostream>
 
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int n,m,x,y,k; cin>>n>>m>>x>>y;
        
        for(int i=0; i<n; i++)cin>>k;
        for(int i=0 ; i<m; i++)cin>>k;
        
        cout<<n+m<<endl;
    }
    return 0;
}