#include<bits/stdc++.h>
 
using namespace std;
using ll=long long;
int main(){
    int t; cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n=s.size();
        string ans="";
        for(int i=0; i<n; i++){
            bool found=false;
            int maxn= s[i]-'0',index=-1;
            for(int j=i+1; j<min(i+9,n) ; j++){
                 if((s[j]-'0')-(j-i)>maxn){
                     found=true;
                     maxn=(s[j]-'0')-(j-i);
                     index=j;
                    }
            }
            if(!found){
                ans+=s[i];
                 continue;
            }
            for(int j=index; j>i; j--){
                swap(s[j],s[j-1]);
            }
            ans+=to_string((s[i]-'0')-(index-i));
        }
 
        cout<<ans<<endl;
    }
 
    return 0;
}