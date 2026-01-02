#include <bits/stdc++.h>

using namespace std;

#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

#define int long long

#define pb push_back

#define all(x) (x).begin(), (x).end()

#define endl '\n'

const int MOD = 1e9+7;

const int INF = 1e18;



void solve() {

    int n;

    cin >> n;

    vector<int> a(n);

    for(auto &i : a) cin >> i;



    map<int,int> freq;

    int maxfreq = -1;

    for(auto &i : a){

        freq[i]++;

        maxfreq = max(freq[i], maxfreq);

    }



    int m = maxfreq, i = 1, t = 0;

    while(m < n){

        t++;

        m += maxfreq * i;

        i *= 2;

    }



    int ans = n - maxfreq + t;

    cout << ans << endl;

}



int32_t main() {

    fastio;

    int t = 1;

    cin >> t;

    while (t--) {

        solve();

    }

    return 0;

}