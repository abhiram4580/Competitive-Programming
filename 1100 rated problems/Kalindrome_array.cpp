#include <bits/stdc++.h>
using namespace std;

// Function that checks if array can become palindrome 
// by removing ONLY value x (any number of times)
bool check(vector<int>& a, int x) {
    int start = 0, end = a.size() - 1;

    while (start < end) {
        if (a[start] == a[end]) {
            start++;
            end--;
        }
        else {
            // We are allowed to delete ONLY when element == x
            if (a[start] == x) start++;
            else if (a[end] == x) end--;
            else return false;
        }
    }
    return true;
}

// Main kalindrome check function using your structure
bool isKalindrome(vector<int>& a) {
    int start = 0, end = a.size() - 1;

    // Find first mismatch
    while (start < end && a[start] == a[end]) {
        start++;
        end--;
    }

    // Already palindrome
    if (start >= end) return true;

    int val1 = a[start];
    int val2 = a[end];

    // Try removing val1 everywhere OR val2 everywhere
    return check(a, val1) || check(a, val2);
}


int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        if (isKalindrome(a))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}
