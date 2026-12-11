// If you don't find excuses, You will do it.
#include<bits/stdc++.h>
using namespace std;
//created by Barnabe A.
using ll=long long;
 
const int N=20,M=1e5;
vector<vector<int>>seg_tree(N+1,vector<int>(4*M,0)),lazy(N+1,vector<int>(4*M,0));
vector<int>arr(M);
int build(int l,int r,int node,int i){
    if(r==l) {
        int a=1<<i;
        if(a&arr[l]) return seg_tree[i][node]= 1;
        else return seg_tree[i][node]=0;
    }
    int mid=(r+l)/2;
    int left=build(l,mid,2*node,i);
    int right=build(mid+1,r,2*node+1,i);
    return seg_tree[i][node]=left+right;
}
 
void push_down(int node,int l,int r,int i){
       if(lazy[i][node]==0) return;
       int len=r-l+1;
       seg_tree[i][node]=len-seg_tree[i][node];
       if(l!=r){
        lazy[i][2*node]^=1;
        lazy[i][2*node+1]^=1;
       }
       lazy[i][node]=0;
}
 
void update(int l,int r,int node,int val,int i,int li,int ri){
    push_down(node,l,r,i);
    if(r<li||l>ri) return;
    if(r<=ri&&l>=li){
        if(val&(1<<i)) {
            lazy[i][node]^=1;
            push_down(node,l,r,i);
        }
        return;
    }
    int mid=(l+r)/2;
    update(l,mid,node*2,val,i,li,ri);
    update(mid+1,r,node*2+1,val,i,li,ri);
    seg_tree[i][node]=seg_tree[i][node*2]+seg_tree[i][node*2+1];
}
 
ll query(int l,int r,int node,int i,int li,int ri){
    if(r<li||l>ri) return 0LL;
    push_down(node,l,r,i);
    if(r<=ri&&l>=li){
        ll a=1LL<<i;
        return ll(a*ll(seg_tree[i][node]));
    }
    int mid=(l+r)/2;
    return query(l,mid,node*2,i,li,ri)+query(mid+1,r,node*2+1,i,li,ri);
}
 
int main(){
    int n; cin>>n;
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    for(int i=0; i<=20; i++){
        build(0,n-1,1,i);
    }
    int m; cin>>m;
    while(m--){
        int t,l,r,v; cin>>t;
        if(t==1){
            cin>>l>>r;
            ll ans=0;
            for(int i=0; i<=20; i++){
                ans+=query(0,n-1,1,i,l-1,r-1);
            }
            cout<<ans<<endl;
        }
        else {
            cin>>l>>r>>v;
            for(int i=0; i<=20;i++) update(0,n-1,1,v,i,l-1,r-1);
        }
    }
}