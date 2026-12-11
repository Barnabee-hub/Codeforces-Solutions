#include<bits/stdc++.h>
using ll=long long;
using namespace std;
 
int main(){
    int t; cin>>t;
    for(;t--;){
    int n; cin>>n;
    vector<int>ai(n); for(int &i:ai) cin>>i;
    int l=0,r=n-1,moves=0;
    ll a=0,b=0,preva=0,prevb=0;
    while(l<=r){
        while(l<=r and preva<=prevb){
         preva+=ai[l]; 
         l++;
        }
        moves++; a+=preva; prevb=0;
        if(l>r) break;
        while(l<=r and prevb<=preva){
            prevb+=ai[r]; 
            r--;
        }
        moves++; b+=prevb; preva=0;
    }
    cout<<moves<<" "<<a<<" "<<b<<endl; }
}