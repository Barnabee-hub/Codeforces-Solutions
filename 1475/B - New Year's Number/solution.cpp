#include<bits/stdc++.h>
 
using namespace std;
const int n=1e6+10;
vector<bool>done(n,false),memo(n,false);
bool possible(int sum){
    if(sum<0) return false;
    if(sum==0) return true;
    if(done[sum]) return memo[sum];
    done[sum]=true;
    return memo[sum]= possible(sum-2020) || possible(sum-2021);
}
 
int main(){
    int t;cin>>t;
    while(t--){
       int k; cin>>k;
       cout<<(possible(k) ? "YES
" : "NO
");
    }
    return 0;
}