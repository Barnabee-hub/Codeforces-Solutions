#include<iostream>
#include<string>
using namespace std;
 
int main()
{
    int l=0;
    string tar="heidi";
    string n;
    cin>>n;
    for( int h=0; h<n.size() ; h++) {
    
    if( n[h]==tar[l] ) l++ ;
    if(l==5) {
    
    cout<<"YES";
    return 0;
    
    }
    
    }
    
    cout<<"NO";
    return 0;
}