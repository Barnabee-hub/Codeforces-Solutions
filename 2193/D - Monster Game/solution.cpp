#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
int t; cin>>t;
while(t--){
    int n;
    cin >> n;
    vector<long long> a(n), b(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < n; i++) cin >> b[i];   
    sort(a.begin(), a.end());
    vector<long long> prefix_b(n + 1, 0);
    for(int i = 1; i <= n; i++)
        prefix_b[i] = prefix_b[i-1] + b[i-1];
 
    long long max_score = 0;
    for(int s = 1; s <= n; s++){
        int l = upper_bound(prefix_b.begin(), prefix_b.end(), s) - prefix_b.begin() - 1;
        long long x = a[n - s];
 
        long long score = x * l;
        max_score = max(max_score, score);
    }
 
    cout << max_score << "
"; }
    return 0;
}