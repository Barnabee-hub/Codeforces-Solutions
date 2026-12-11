#include<iostream>
using ll=long long;
using namespace std;
 
ll LLmin(ll a, ll b) { return (a>b ? b:a) ; }
 
int main(){
    int t; cin>>t;
    for( ; t-- ; ){
        ll m,a,b,c;
        cin>>m>>a>>b>>c;
        ll pos=LLmin(b,m)+LLmin(a,m);
        ll all=pos+LLmin(c,2*m-pos);
        cout<<all<<endl;
    }
    return 0;
}
 