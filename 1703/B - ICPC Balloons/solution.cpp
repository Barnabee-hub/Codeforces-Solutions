#include <iostream>
using namespace std;
 
int main() 
{
    int t; cin>>t;
    while(t--){
      int n; cin>>n;
      bool arr[26]; for(int i=0; i<26; i++) arr[i]=false;
      string s; cin>>s;
      int cnt=0;
      for(int i=0; i<n; i++){
        cnt++;
        if(!arr[s[i]-'A']) { arr[s[i]-'A']|=true; cnt++; }
      }
      
      cout<<cnt<<endl;
    }
    return 0;
}