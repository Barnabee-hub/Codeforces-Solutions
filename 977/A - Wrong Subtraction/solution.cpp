#include <iostream>
using namespace std;
#include<iostream>
using namespace std;
 
int number(int n  , int k) {
    for( int i=0; i<k ; i++)  {
        if(n%10==0) n/=10;
        else  n--;
    }
    
    return n;
}
 
int main() {
    int num,kt;
    cin>>num>>kt;
    cout<<number(num,kt);
    
    return 0;
}