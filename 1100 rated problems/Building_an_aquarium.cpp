#include <bits/stdc++.h>
using namespace std;

long long waterNeeded(const vector<long long>& arr, long long h){
    long long total = 0;
    for(long long v : arr){
        if(v < h){
            total += (h - v);
        }
    }
    return total;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while(t--){
        long long n, x;
        cin >> n >> x;

        vector<long long> a(n);
        long long maxi = LLONG_MIN;

        for(long long i = 0; i < n; i++){
            cin >> a[i];
            maxi = max(maxi, a[i]);
        }

        long long start = 1;
        long long end = maxi + x;
        long long finalAns = 0;

        while(start <= end){
            long long mid = (start + end) / 2;
            long long needed = waterNeeded(a, mid);

            if(needed <= x){
                finalAns = mid;      // mid is valid
                start = mid + 1;     // try for bigger h
            }
            else{
                end = mid - 1;       // too much water
            }
        }

        cout << finalAns << "\n";
    }

    return 0;
}
