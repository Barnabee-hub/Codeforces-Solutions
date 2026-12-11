#include<bits/stdc++.h>
 
using namespace std;
 
bool can_it(int n,int m){
    if(n==m) return true;
 
    if(n<m || n%3 !=0) return false;
    
    return can_it(n/3,m) || can_it(n-n/3,m);
}
 
int main(){
    int t; cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        if(can_it(n,m)) cout<<"YES
";
        else cout<<"NO
";
    }
}