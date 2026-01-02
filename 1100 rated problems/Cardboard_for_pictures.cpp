#include <bits/stdc++.h>
using namespace std;

long long calc(const vector<long long>& v, long long w, long long limit){
    long long total = 0;

    for(long long x : v){
        long long t = x + 2*w;

        long double sq = (long double)t * (long double)t;

        if(sq > (long double)limit) return limit + 1;

        long long sqLL = (long long)sq;    

        if(total > limit - sqLL) return limit + 1;

        total += sqLL;
        if(total > limit) return limit + 1;
    }

    return total;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        long long n, c;
        cin >> n >> c;

        vector<long long> v(n);
        for(int i = 0; i < n; i++){
            cin >> v[i];
        }

        long long low = 0, high = 1e9, ans = 0;

        while(low <= high){
            long long mid = (low + high) / 2;

            long long total = calc(v, mid, c);

            if(total <= c){
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        cout << ans << "\n";
    }

    return 0;
}
