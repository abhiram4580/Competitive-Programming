#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long a, b, c;
        cin >> a >> b >> c;

        bool ok = false;

        // Case 1: Change a → new a = 2*b - c
        if ((2 * b - c) > 0 && (2 * b - c) % a == 0)
            ok = true;

        // Case 2: Change b → new b = (a + c) / 2
        else if ((a + c) % (2 * b) == 0)
            ok = true;

        // Case 3: Change c → new c = 2*b - a
        else if ((2 * b - a) > 0 && (2 * b - a) % c == 0)
            ok = true;

        cout << (ok ? "YES" : "NO") << '\n';
    }
    return 0;
}
