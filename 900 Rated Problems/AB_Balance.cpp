#include <bits/stdc++.h>
using namespace std;

int countPattern(string &s, string p) {
    int count = 0;
    for (int i = 0; i + 1 < s.size(); i++) {
        if (s.substr(i, 2) == p)
            count++;
    }
    return count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        int cab = countPattern(s, "ab");
        int cba = countPattern(s, "ba");

        if (cab == cba) {
            cout << s << "\n";
        } else {
            // Try flipping the first character
            if (s[0] == 'a') s[0] = 'b';
            else s[0] = 'a';

            int new_cab = countPattern(s, "ab");
            int new_cba = countPattern(s, "ba");

            if (new_cab == new_cba)
                cout << s << "\n";
            else {
                // If first flip didn't balance, flip last character instead
                if (s[0] == 'a') s[0] = 'b';
                else s[0] = 'a';
                if (s.back() == 'a') s.back() = 'b';
                else s.back() = 'a';
                cout << s << "\n";
            }
        }
    }
    return 0;
}
