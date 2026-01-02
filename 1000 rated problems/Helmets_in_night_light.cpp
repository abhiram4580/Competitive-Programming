#include <iostream>
#include <bits/stdc++.h>
using namespace std;

static bool Comp(pair<long long, long long> a, pair<long long, long long> b) {
    if (a.first == b.first) {
        return a.second > b.second;
    }
    return a.first < b.first;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n, p;
        cin >> n >> p;
        vector<long long> a(n), b(n);
        for (long long i = 0; i < n; i++) {
            cin >> a[i];
        }
        for (long long j = 0; j < n; j++) {
            cin >> b[j];
        }

        vector<pair<long long, long long>> v;
        for (long long i = 0; i < n; i++) {
            v.push_back({b[i], a[i]});
        }

        sort(v.begin(), v.end(), Comp);

        long long total = 0;
        long long start = n - 1;

        for (long long i = 0; i < n; i++) {
            if (start == 0) break;

            if (start < v[i].second && p >= v[i].first) {
                total += start * v[i].first;
                start = 0;
                break;
            } 
            else if (start >= v[i].second && p >= v[i].first) {
                total += v[i].second * v[i].first;
                start -= v[i].second;
            }
        }

        total += (start + 1) * p;

        cout << total << "\n";
    }
}
