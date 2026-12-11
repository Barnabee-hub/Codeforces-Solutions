#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define v vector
#define vi vector<int>
const int N=2*1e5+10;
const ll inf=1e18;
 
v<ll> seg(4*N),lazy(4*N,0),a(N);
 
void build(int start,int end,int node){
    if(start==end) {
        seg[node]=a[start];
        return;
    }
    int mid=(start+end)/2;
    build(start,mid,node*2);
    build(mid+1,end,node*2+1);
    seg[node]=min(seg[node*2],seg[node*2+1]);
}
void push(int start,int end,int node){
    if(lazy[node]!=0){
        if(start==end){
            seg[node]+=lazy[node];
            lazy[node]=0;
        }
       else{ seg[node]+=lazy[node];
        lazy[node*2]+=lazy[node];
        lazy[node*2+1]+=lazy[node];
        lazy[node]=0;
       }
    }
}
 
ll query(int start,int end,int node,int li,int ri){
    push(start,end,node);
    if(start>ri||end<li) return inf;
    if(start>=li && end<=ri){
        return seg[node];
    }
    int md=(start+end)/2;
    ll left=query(start,md,node*2,li,ri);
    ll right=query(md+1,end,node*2+1,li,ri);
    return min(left,right);
}
 
void update(int start,int end,int node,ll val,int li,int ri){
    push(start,end,node);
    if(start>ri||end<li) return;
 
    if(start>=li && end<=ri){
        lazy[node]+=val;
        push(start,end,node);
        return;
    }
    int mid=(start+end)/2;
    update(start,mid,node*2,val,li,ri);
    update(mid+1,end,node*2+1,val,li,ri);
    seg[node]=min(seg[node*2],seg[node*2+1]);
}
 
 
int main(){
    int n; cin>>n;
    for(int i=0; i<n; i++) cin>>a[i];
    build(0,n-1,1);
    int m; cin>>m;
    string s; getline(cin,s);
    while(m--){
        getline(cin,s);
        stringstream ss(s);
        int q[5];
        int i=0;
        while(ss>>q[i++]){}  i--;
        if(i==3){
            ll val=ll(q[2]);
            if(q[0]>q[1]){
                update(0,n-1,1,val,0,q[1]);
                update(0,n-1,1,val,q[0],n-1);
            }
 
            else update(0,n-1,1,val,q[0],q[1]);
        }
        else {
            if(q[0]>q[1]){
                cout<<min(query(0,n-1,1,0,q[1]),query(0,n-1,1,q[0],n-1))<<endl;
            }
            else 
              cout<<query(0,n-1,1,q[0],q[1])<<endl;
        }
    }
}