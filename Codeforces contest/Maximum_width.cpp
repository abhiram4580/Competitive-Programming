#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    string s, t;
    cin >> s >> t;

    vector<int> L(m), R(m);

    // Find earliest matches
    int j = 0;
    for (int i = 0; i < n && j < m; i++) {
        if (s[i] == t[j]) {
            L[j] = i;
            j++;
        }
    }

    // Find latest matches
    j = m - 1;
    for (int i = n - 1; i >= 0 && j >= 0; i--) {
        if (s[i] == t[j]) {
            R[j] = i;
            j--;
        }
    }

    int ans = 0;
    for (int i = 0; i < m - 1; i++) {
        ans = max(ans, R[i + 1] - L[i]);
    }

    cout << ans << "\n";
}
