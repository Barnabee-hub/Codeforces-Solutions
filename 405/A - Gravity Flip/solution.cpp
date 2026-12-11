#include<bits/stdc++.h>
using namespace std;
int main() {
    long long n;
    long long l;
    vector<long long>b;
    cin>>n;
    if(n<=100&&n>0) {
    for(int i=0;i<n;i++) {
        
      cin>>l;
      
      b.emplace_back(l);
        
    }
    sort(b.begin(),b.end());
    
     for(int i=0;i<n;i++) {
         
         
        cout<<b[i]<<" ";
        
    }
        
    }
    return 0;
}