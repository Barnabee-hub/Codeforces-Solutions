#include<iostream>
using namespace std;
int main() {
    int t; 
    for(cin>>t; t-- ; ) {
        int a,b,c; cin>>a>>b>>c;
        cout<<( a+b >=10 or a+c >=10 or c+b >=10 ?  "YES" :  "NO");
        cout <<endl;
    }
    return 0 ;
}