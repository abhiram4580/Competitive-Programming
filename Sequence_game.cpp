#include<iostream>
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        vector<int> b;
        b.push_back(a[0]);

        for (int i = 1; i < n; i++) {
            if (a[i] >=a[i - 1])
                b.push_back(a[i]);  // normal
            else
                b.push_back(1), b.push_back(a[i]);  // inserted "1" to create a drop
        }

        cout << b.size() << "\n";
        for (auto x : b) cout << x << " ";
        cout <<endl;
    }
}
