#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m;
    cin >> n >> m;

    vector<long long> a(n);
    vector<long long> b(m);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int j = 0; j < m; j++) {
        cin >> b[j];
    }

    vector<long long> prefix(n);
    for (int i = 0; i < n; i++) {
        prefix[i] = a[i] + (i ? prefix[i - 1] : 0);
    }

    for (int i = 0; i < m; i++) {
        long long dorm = lower_bound(prefix.begin(), prefix.end(), b[i]) - prefix.begin();
        long long room = b[i] - (dorm ? prefix[dorm - 1] : 0);
        cout << dorm + 1 << " " << room << "\n";
    }
}
