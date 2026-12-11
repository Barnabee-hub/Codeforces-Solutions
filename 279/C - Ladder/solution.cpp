#include <iostream>
#include <vector>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n, m;
    cin >> n >> m;
 
    vector<int> a(n);
    for (int &x : a) cin >> x;
 
    vector<int> up(n), down(n), ladder(n);
 
    // Compute up[i]: end of non-decreasing sequence from i
    up[n - 1] = n - 1;
    for (int i = n - 2; i >= 0; --i) {
        if (a[i] <= a[i + 1])
            up[i] = up[i + 1];
        else
            up[i] = i;
    }
 
    // Compute down[i]: end of non-increasing sequence from i
    down[n - 1] = n - 1;
    for (int i = n - 2; i >= 0; --i) {
        if (a[i] >= a[i + 1])
            down[i] = down[i + 1];
        else
            down[i] = i;
    }
 
    // Compute ladder[i]: farthest position of ladder from i
    for (int i = 0; i < n; ++i) {
        int peak = up[i];
        ladder[i] = down[peak];
    }
 
    // Answer queries
    while (m--) {
        int l, r;
        cin >> l >> r;
        --l; --r; // Convert to 0-based
        if (ladder[l] >= r)
            cout << "Yes
";
        else
            cout << "No
";
    }
 
    return 0;
}