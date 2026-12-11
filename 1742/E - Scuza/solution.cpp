#include<bits/stdc++.h>
using ll=long long;
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
    int n,q;
    cin>>n>>q;
    vector<ll>a(n),pref1(n),pref2(n);
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    pref1[0]=pref2[0]=a[0];
 
    for(int i=1; i<n; i++){
       pref1[i]=max(pref1[i-1],a[i]);
       pref2[i]=pref2[i-1]+a[i];
    }
    while(q--){
        ll k; cin>>k;
        int idx=(upper_bound(pref1.begin(),pref1.end(),k)-pref1.begin());
        cout<<(idx==0? 0 : pref2[idx-1])<<" ";
    }
    cout<<endl;
}
return 0;
}