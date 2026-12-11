#include<bits/stdc++.h>
 
using namespace std;
using ll=long long;
 
 
ll  price(ll n,ll s,ll c,ll b,ll ns,ll nc,ll nb,ll ps,ll pc,ll pb,int i){
    ll si=(n*s-ns>0 ? n*s-ns:0LL);
    ll ci=(n*c-nc>0 ? n*c-nc:0LL);
    ll bi=(n*b-nb>0 ? n*b-nb:0LL);
 
    if(i){
        cout<<"for s: "<<si<<endl;
        cout<<"for c: "<<ci<<endl;
        cout<<"for b: "<<bi<<endl; 
        cout<<c<<endl;
    }
    
    return si*ps + ci*pc + bi*pb;
}
 
int main(){
    string si;
    cin>>si;
    ll s=0LL;
    ll c=0LL;
    ll b=0LL;
    for(char d:si){
        if(d=='C') c++;
        else if(d=='B') b++;
        else s++;
    }
 
    ll ns,nb,nc;
    cin>>nb>>ns>>nc;
    
    ll ps,pb,pc;
    cin>>pb>>ps>>pc;
 
    ll pr;
    cin>>pr;
 
    ll l=0,r=1e15;
    ll best=0LL;
 
    while(l<=r){
        ll mid=(r+l)/2;
         
        if(price(mid,s,c,b,ns,nc,nb,ps,pc,pb,0)<=pr){
            best=max(best,mid);
            l=mid+1;
        }
        else r=mid-1;
    }
    cout<<best<<endl;
   // cout<<price(best+1,s,c,b,ns,nc,nb,ps,pc,pb,1)<<endl;
 
    return 0;
}