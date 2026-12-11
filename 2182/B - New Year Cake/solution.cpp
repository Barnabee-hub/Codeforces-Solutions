#include <bits/stdc++.h>
using namespace std;
 
int main() { 
 
    int n; cin>>n;
    while( n-- ) {
        long long a,b; cin>>a>>b;
 
       long long cur=0,cur2=0; cur=a; cur2=b;
        int ans1=0; int ans2=0;
 
        for( long long i=0; i<60 ; i++ ) {
 
            if( i&1 && 1<<i <=cur ) {
 
                cur-= 1<<i;
                ans1++;
                if(cur2 < 1<<i ) break;
 
            }
            else if( (i%2==0) && 1<<i <=cur2 ) {
                cur2-= 1<<i;
                ans1++;
                if(cur < 1<<i ) break;
            }
            else break;
        } cur=a; cur2=b;
        for( long long i=0; i<60 ; i++ ) {
 
            if( i&1 && 1<<i <=cur2 ) {
                cur2-= 1<<i;
                ans2++;
                if(cur < 1<<i ) break;
 
            }
            else if( !(i&1) && 1<<i <=cur ) {
                cur-= 1<<i;
                ans2++;
                if(cur2 < 1<<i ) break;
            }
            else break;
        }
 
    
 
    cout<<max(ans1,ans2)<<endl; }
    return 0;
}