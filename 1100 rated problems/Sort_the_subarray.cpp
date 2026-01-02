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

        vector<int> a(n+1), b(n+1);
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> b[i];

        int l = 1, r = n;

        // find first mismatch
        while (l <= n && a[l] == b[l])
            l++;

        // find last mismatch
        while (r >= 1 && a[r] == b[r])
            r--;

        // expand left
        while (l > 1 && b[l] >= b[l-1])
            l--;

        // expand right
        while (r < n && b[r] <= b[r+1])
            r++;

        cout << l << " " << r << "\n";
    }
}
