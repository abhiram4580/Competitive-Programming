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

        vector<long long> a(n), prefix(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        prefix[0] = a[0];
        for (int i = 1; i < n; i++)
            prefix[i] = prefix[i - 1] + a[i];

        // Find divisors
        set<int> divs;
        for (int i = 1; i * i <= n; i++) {
            if (n % i == 0) {
                divs.insert(i);
                divs.insert(n / i);
            }
        }

        long long answer = 0;

        // For each divisor
        for (int x : divs) {
            long long maxi = LLONG_MIN;
            long long mini = LLONG_MAX;

            for (int i = 0; i < n; i += x) {
                long long diff;
                if (i == 0)
                    diff = prefix[i + x - 1];
                else
                    diff = prefix[i + x - 1] - prefix[i - 1];

                maxi = max(maxi, diff);
                mini = min(mini, diff);
            }
            answer = max(answer, maxi - mini);
        }

        cout << answer << "\n";
    }
    return 0;
}
