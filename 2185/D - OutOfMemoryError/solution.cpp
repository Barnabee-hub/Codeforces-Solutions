#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t; cin >> t;
    while (t--) {
        int n, q;
        long long k;
        cin >> n >> q >> k;
 
        vector<long long> orig(n);
        for (int i = 0; i < n; i++) cin >> orig[i];
 
        vector<long long> add(n, 0);
        vector<int> lastReset(n, -1);
        int timer = 0;
 
        while (q--) {
            int i;
            long long x;
            cin >> i >> x;
            i--;
            if (lastReset[i] != timer) {
                add[i] = 0;
                lastReset[i] = timer;
            }
 
            add[i] += x;
            if (orig[i] + add[i] > k) {
                timer++;  
            }
        }
 
        for (int i = 0; i < n; i++) {
            if (lastReset[i] == timer)
                cout << orig[i] + add[i] << " ";
            else
                cout << orig[i] << " ";
        }
        cout << "
";
    }
}