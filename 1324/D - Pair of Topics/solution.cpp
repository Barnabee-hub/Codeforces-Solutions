#include<iostream>
#include<vector>
#include<algorithm>
#define vi vector<int>
using namespace std;
 
int binary_search(int l, int r, vi &arr, int val) {
    int start = l;
    int end = r; 
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (arr[mid] + val <= 0) l = mid + 1;
        else r = mid;
    }
    return end - l;
}
int main()
{
    int n; cin>>n;
    vi arr1(n),arr2(n),diff(n);
    
    for( int I=0 ; I<n ; I++ ) cin>>arr1[I];
    for( int I=0 ; I<n ; I++ ) cin>>arr2[I];
    
    for( int I=0; I<n ; I++ ) diff[I]=arr1[I]- arr2[I];
    
    sort(diff.begin(),diff.end());
    
    long long ans=0;
    
    
    
    for( int I=0 ; I<n ; I++ ) {
       ans+=binary_search(I+1, n ,diff ,diff[I] );
       
       }
       
       cout<<ans;
    
    
    return 0;
}