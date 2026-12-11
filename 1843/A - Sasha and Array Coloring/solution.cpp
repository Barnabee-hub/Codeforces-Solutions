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
    sort(a.begin(),a.end());
    ll ans=0;
    int low=0,high=n-1;
    while(low<high){
        ans+=a[high]-a[low];
        low++; high--;
    }
    cout<<ans<<endl;
}
return 0;
}