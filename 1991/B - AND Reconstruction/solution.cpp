#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
int t; cin>>t;  
while(t--){  
    int n;
    cin>>n;
    vector<int>a(n,0),b(n);
 
    for(int i=1; i<n; i++){
        cin>>b[i];
    }
 
    for(int i=1; i<n; i++){
       a[i-1]|=a[i]|=b[i];
    }
 
    bool ok=true;
 
    for(int i=1; i<n; i++){
        if(b[i]!=(a[i-1]&a[i])) ok=false;
    }
    if(ok){
        for(int i:a) cout<<i<<" ";
    }
    else cout<<-1;
    cout<<endl;
}
}