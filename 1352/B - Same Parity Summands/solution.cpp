#include<iostream>
#include<cstdio>
 
using namespace std;
using ll=long long;
using std::cin;
using std::cout;
 
bool even(ll a) { return((a%2)^1);}
bool odd(ll b) { return b&1;}
 
int main(){
   // freopen("stin.in","r",stdin);
   // freopen("stin.out","w",stdout);
    int t; cin>>t;
    for(;t--;){
        ll n,k; cin>>n>>k;
        ll ans1,ans2,temp;
        ans1=k-1; ans2=2*(k-1);
        if(n<ans1 ) { cout<<"NO
"; continue; }
        if(odd(n-ans1)){
           temp=n-ans1; cout<<"YES
";
           for(;ans1--;) cout<<1<<" "; cout<<temp;
        }
        else if(n>=k*2 && even(n-ans2)){
            k--; cout<<"YES
";
            for(;k--;) cout<<2<<" "; cout<<n-ans2;
        }
        else cout<<"NO";
    cout<<"
";
        }
        
    
}