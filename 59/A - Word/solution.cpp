#include<bits/stdc++.h>
using namespace std;
int main() {
	string s;
	int m=0,k=0;
	cin>>s;
	for(int i=0;i<s.length();i++) {
		if (islower(s[i])) m++;
		if (isupper(s[i])) k++;
	}
	for(int u=0; u<s.length(); u++) {
		
		if(m>=k) {
			
		s[u] =tolower(s[u]);
          	}
		else 
		{
		s[u]=toupper(s[u]);
		}
		
	}
	cout<<s<<'
';
	return 0;
}