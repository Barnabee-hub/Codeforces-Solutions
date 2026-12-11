#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> a(n);
        for (int &x : a) cin >> x;
 
        // count how many numbers have bit b set
        vector<int> countOnes(30, 0);
        for (int x : a) {
            for (int b = 0; b < 30; b++) {
                if (x & (1 << b)) countOnes[b]++; //extract the number of ones
            }
        }
 
        long long max_sum = 0;
        for (int x : a) {
            long long curr_sum = 0;
            for (int b = 0; b < 30; b++) {
                if (x & (1 << b)) {
                    // bit set in x: XOR contributes when paired with zeros in bit b
                    curr_sum += (long long)(n - countOnes[b]) * (1LL << b);
                } else {
                    // bit not set in x: XOR contributes when paired with ones in bit b
                    curr_sum += (long long)countOnes[b] * (1LL << b);
                }
            }
            max_sum = max(max_sum, curr_sum);
        }
 
        cout << max_sum << "
";
    }
 
    return 0;
}