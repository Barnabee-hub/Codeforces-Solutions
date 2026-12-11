#include<iostream>
using namespace std;
using ll=long long;
const ll maxn=100000000002;
 
int main(){
    int t; cin>>t;
    while(t--){
    ll n,k; cin>>n>>k;
    ll start=0,end=maxn,ans;
    while(start<=end){
        ll mid=start+(end-start)/2;
        if((mid-(mid/n) == k) && mid%n!=0 ) { ans=mid; break; }
        else if(mid-mid/n<k) start=mid+1;
        else end=mid-1;
    }
    cout<<ans<<endl;
    }
 
}