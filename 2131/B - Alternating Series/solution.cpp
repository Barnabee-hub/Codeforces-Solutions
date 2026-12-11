#include<iostream>
using namespace std;
int main(){
    int t=1; cin>>t;
    while(t--){
       int n=1; cin>>n;
       for(int i=1; i<n; i++){
          if(i&1) cout<<-1<<" ";
          else cout<<3<<" ";
       }
       if(n&1) cout<<-1;
       else cout<<2;
       cout<<endl;
    }
}