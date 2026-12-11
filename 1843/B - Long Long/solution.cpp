#include<bits/stdc++.h>
using ll=long long;
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
    int n; cin>>n; 
    vector<int> a(n);
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
 
    ll ans=0,num=0;
    bool found=false;
    
    for(int i=0; i<n; i++){
        if(a[i]==0) continue;
        if(a[i]<0) {
            found =true;
            ans+=-a[i];
        }
        else {
            if(found) num++;
            found=false;
            ans+=a[i];
        }
    } if( found ) num++;
 
    cout<<ans<<" "<<num<<endl;
}
return 0;
}