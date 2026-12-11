#include<iostream>
 
using namespace std;
 
int main() {
 
    int t; cin>>t;
 
	while(t--) {
 
	int n; cin>>n;
 
	int a[n], b[n], c[n];
 
	for( int i=0 ; i<n ; i++) cin>>a[i];
	for( int i=0 ; i<n ; i++) cin>>b[i];
	for( int i=0 ; i<n ; i++) cin>>c[i];
    long long ans1=0, ans2=0;
 
	for( int i=0 ; i<n ; i++) {
    int okay1=0, okay2=0;
		for( int j=0; j<n ; j++) {
			if( a[j] >= b[(j+i)%n]) okay1=1;
		}
		if( okay1==0 ) ans1++;
 
		for( int j=0; j<n ; j++) {
			if( b[j] >= c[(j+i)%n]) okay2=1;
		}
		if( okay2==0 ) ans2++;
	}
 
	cout<<ans1*ans2*n<<endl;	
	}
 
	return 0;
}