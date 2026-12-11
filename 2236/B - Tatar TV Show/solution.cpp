#include<iostream>
 
using namespace std;
 
void solve(){
    int n,k;
    cin>>n>>k;
    string s; 
    cin>>s;
    for(int i=0; i<n-k; i++){
        if(s[i]=='1'){
            s[i]='0';
            s[i+k]=(s[i+k]=='1'?'0':'1');
        }
    }
    for(char c:s){
        if(c=='1'){
            cout<<"NO
";
            return;
        }
    }
    cout<<"YES
";
}
 
int main(){
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}