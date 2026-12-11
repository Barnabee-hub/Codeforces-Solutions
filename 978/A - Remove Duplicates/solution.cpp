#include <iostream>
#include<vector>
using namespace std;
 
int main() 
{
    int n; cin>>n;
    bool arr[1001]={}; vector<int>a(n,-1),b(n);
    for(int i=0; i<n; i++){
      cin>>b[i];
    } int x=0;
    for(int i=0; i<n; i++){
      if(arr[b[i]])continue;
      int idx=i; arr[b[i]]=true;
      for(int j=i+1;j<n; j++){ 
        if(b[i]==b[j]) { idx=j; arr[b[j]]=true;}
      }
      a[idx]=1;x++;
    }
    cout<<x<<endl;
    
    for( int i=0; i<n; i++){
      if(a[i]==1){
        cout<<b[i]<<" ";
      }
    }
    return 0;
}