#include <bits/stdc++.h>
using namespace std;
 
int main() 
{
  int m;
    for (int i=0 ; i<5 ; i++) {
      for( int b=0 ; b<5 ; b++) {
        cin>>m;
        if (m==1) {
          
          cout<<abs(i-2)+ abs(b-2);
          
          return 0;
        }
      }
    }
  
}