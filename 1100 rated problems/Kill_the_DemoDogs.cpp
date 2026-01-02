#include <bits/stdc++.h>
using namespace std;
using int64 = long long;
const int64 MOD = 1000000007LL;

int64 modmul(int64 a, int64 b) {
    return (a % MOD) * (b % MOD) % MOD;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    long long n;
    if(!(cin >> n)) return 0;   // read single n (or adapt for multiple tests)
    
    // inv6 mod M
    const int64 inv6 = 166666668LL; // 6^{-1} mod 1e9+7

    int64 nm = n % MOD;
    int64 term1 = nm;                         // n
    int64 term2 = (nm + 1) % MOD;             // n+1
    int64 term3 = ( (4 % MOD) * nm % MOD - 1 + MOD ) % MOD; // (4n - 1) mod M

    int64 ans_mod = modmul(modmul(term1, term2), term3);
    ans_mod = modmul(ans_mod, inv6);         // divide by 6 modulo M

    int64 res = modmul(ans_mod, 2022LL);
    cout << res << '\n';
    return 0;
}
