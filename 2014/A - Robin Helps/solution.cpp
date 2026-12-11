#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k, robin = 0, res = 0;
        cin >> n >> k;
        for (int i = 0; i < n; ++i) {
            int a;
            cin >> a;
            if (a >= k) {
                robin += a; // takes gold
            } else if (a == 0 && robin > 0) {
                robin--; // gives gold
                res++;
            }
        }
        cout << res << "
";
    }
    return 0;
}