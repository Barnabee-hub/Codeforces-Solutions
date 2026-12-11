#include <bits/stdc++.h>
using namespace std;
 
struct Elem {
    long long val;
    int idx;
};
bool cmp(const Elem &a, const Elem &b) {
    if (a.val != b.val) return a.val > b.val;
    return a.idx < b.idx; 
}
 
int main() {
    int t; cin>>t;
    while(t--){
 
    int n, q;
    cin >> n >> q;
 
    vector<long long> a(n + 1), b(n + 1), c(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> b[i];
    for (int i = 1; i <= n; i++)
        c[i] = max(a[i], b[i]);
    vector<Elem> elems(n);
    for (int i = 0; i < n; i++) elems[i] = {c[i+1], i+1};
    sort(elems.begin(), elems.end(), cmp);
    vector<long long> final_c(n + 1, 0);
    vector<bool> assigned(n + 1, false);
 
    for (auto &e : elems) {
        long long val = e.val;
        int idx = e.idx;
        int i = idx;
        while (i >= 1 && !assigned[i]) {
            final_c[i] = val;
            assigned[i] = true;
            i--;
        }
    }
    vector<long long> pref(n + 1, 0);
    for (int i = 1; i <= n; i++)
        pref[i] = pref[i-1] + final_c[i];
    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << pref[r] - pref[l-1] << " ";
    }
    cout<<endl;
    }
 
    return 0;
}