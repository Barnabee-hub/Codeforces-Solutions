#include<bits/stdc++.h>
 
using namespace std;
 
int main(){
    int n,q; cin>>n>>q;
    vector<int>a(n);
 
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    int l=0;
    vector<int>work;
    vector<pair<int,int>>ans;
    for(int i=1; i<n; i++){
        ans.emplace_back(a[l],a[i]);
        if(a[i]>a[l]){
            work.push_back(a[l]);
            l=i;
        }
        else {
            work.push_back(a[i]);
        }
    }
    while(q--){
        long long k; cin>>k;
        if(k>n-1){
            cout<<a[l]<<" "<<work[(k-n)%(n-1)]<<endl;
        }
        else {
            cout<<ans[k-1].first<<" "<<ans[k-1].second<<endl;
        }
    }
 
    return 0;
}