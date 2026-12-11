#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int>a(n);
       for(int i=0; i<n; i++){
            cin>>a[i];
       }
       int l=1; bool found=false;
       for(int i=0; i<n-1; i++){
           if(a[i]==a[i+1]) l++;
           else l=1;
           if( l>= m ) {
            found=true;
            break;
           }
       }
       cout<<(found? "NO
":"YES
");
}
}