#include <iostream>
#include <vector>
using namespace std;
 
int main() {
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
        vector<int> cnt(10, 0);
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (cnt[a[i] % 10] < 3) // Limit count to 3 max per digit
                cnt[a[i] % 10]++;
        }
 
        vector<int> digits;
        for (int d = 0; d < 10; ++d) {
            for (int c = 0; c < cnt[d]; ++c)
                digits.push_back(d);
        }
 
        bool found = false;
        int sz = digits.size();
        for (int i = 0; i < sz; ++i) {
            for (int j = i + 1; j < sz; ++j) {
                for (int k = j + 1; k < sz; ++k) {
                    int sum = digits[i] + digits[j] + digits[k];
                    if (sum % 10 == 3) {
                        found = true;
                        break;
                    }
                }
                if (found) break;
            }
            if (found) break;
        }
 
        cout << (found ? "YES" : "NO") << '
';
    }
 
    return 0;
}