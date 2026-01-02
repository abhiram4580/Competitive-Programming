#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long t;
    cin >> t;
    while (t--) {

        long long A, B, n;
        cin >> A >> B >> n;

        vector<long long> a(n), b(n);

        for (long long i = 0; i < n; i++) cin >> a[i];
        for (long long j = 0; j < n; j++) cin >> b[j];

        long long flag = 0;

        for (long long i = 0; i < n; i++) {

            long long x = (B + a[i] - 1) / a[i];   // ceil(B / ai)
            long long y = (b[i] + A - 1) / A;     // ceil(bi / A)

            long long mini = min(x, y);

            B -= a[i] * mini;
            b[i] -= A * mini;

            if (B <= 0) {
                if (b[i] > 0) {
                    flag = 1;
                    break;
                }
            }
        }

        if (flag) {
            cout << "No\n";
        } else {
            cout << "Yes\n";
        }
    }
}
