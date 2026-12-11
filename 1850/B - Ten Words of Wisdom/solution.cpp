#include<iostream>
using namespace std;
int main() {
    int t; 
    for(cin>>t; t-- ; ) {
        int a,b,c,winner; 
        int ans=0; 
        cin>>a; int s=a;
        for(  ; a-- ; ) {
           cin>>b>>c;
           if( b<=10 and c>ans) { ans=c,winner=s-a; }
           
           }
        cout<<winner;
        cout <<endl;
    }
    return 0 ;
}