#include <iostream>
#include<vector>
using namespace std;
 
int main() 
{
    int t; cin>>t;
    while(t--){
      int n; cin>>n;
      vector<int>arr(n); for(int i=0; i<n; i++) cin>>arr[i];
      for(int i=0; i<n; i++){
        int k; string s; cin>>k>>s;
        for(int j=0; j<k; j++){
          if(s[j]=='D') arr[i]=(arr[i]+1)%10;
          else arr[i]=( arr[i]==0 ? 9 : arr[i]-1);
        }
        cout<<arr[i]<<" ";
      }
      cout<<endl;
    }
    return 0;
}