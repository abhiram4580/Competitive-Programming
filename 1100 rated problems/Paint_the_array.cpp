#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);

        long long g1 = 0, g2 = 0;

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (i % 2 == 0) g1 = __gcd(g1, a[i]);
            else g2 = __gcd(g2, a[i]);
        }

        bool ok1 = true, ok2 = true;

        // Check if g1 divides any odd index
        for (int i = 1; i < n; i += 2) {
            if (a[i] % g1 == 0) {  // violation
                ok1 = false;
                break;
            }
        }

        // If g1 is valid → print g1
        if (ok1) {
            cout << g1 << "\n";
            continue;
        }

        // Check if g2 divides any even index
        for (int i = 0; i < n; i += 2) {
            if (a[i] % g2 == 0) {  // violation
                ok2 = false;
                break;
            }
        }

        if (ok2) cout << g2 << "\n";
        else cout << 0 << "\n";
    }
}
