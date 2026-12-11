#include<iostream>
#include<vector>
 
using  namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int n,v=-10000000,x; cin>>n;
        for(int i=1; i<=n ; i++){
            cin>>x;
            v=max(v,x);
        }
        cout<<v*n<<endl;
    }
}