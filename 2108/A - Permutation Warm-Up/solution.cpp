#include <iostream>
using namespace std;
 
int compute_distinct_f_values(int n) {
    return (n * n) / 4 + 1; // Refined pattern approximation based on observed results
}
 
void solve() {
    int t;
    cin >> t;
    
    while (t--) {
        int n;
        cin >> n;
        cout << compute_distinct_f_values(n) << endl;
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}