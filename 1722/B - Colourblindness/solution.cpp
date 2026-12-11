#include<iostream>
 
using namespace std;
 
int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        string s1,s2; cin>>s1>>s2;
        bool flag=false;
        for(int i=0 ; i<n ; i++){
            if(s1[i]!=s2[i]) {
                if((s1[i]=='G' and s2[i]=='B') or (s2[i]=='G' and s1[i]=='B')) continue;
                else { flag=true; break; }
            }
        }
        if(flag) cout<<"NO
";
        else cout<<"YES
";
    }
}