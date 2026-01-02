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

        vector<long long> b(n+1), d(n+1);
        for (int i = 1; i <= n; i++) {
            cin >> b[i];
        }

        // compute d[i]
        d[1] = b[1];
        for (int i = 2; i <= n; i++) {
            d[i] = b[i] - b[i-1];
        }

        vector<int> a(n+1);
        int next_new = 1;

        for (int i = 1; i <= n; i++) {
            if (d[i] == i) {
                // new element
                a[i] = next_new;
                next_new++;
            } else {
                // reuse element
                int prev = i - d[i];
                a[i] = a[prev];
            }
        }

        for (int i = 1; i <= n; i++) {
            cout << a[i] << " ";
        }
        cout << "\n";
    }
    return 0;
}
