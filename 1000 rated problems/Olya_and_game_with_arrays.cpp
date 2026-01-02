#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<pair<long long, long long>> v;
        long long mini = LLONG_MAX;

        for(int i = 0; i < n; i++){
            int m;
            cin >> m;
            vector<long long> a(m);
            for(int j = 0; j < m; j++){
                cin >> a[j];
            }
            sort(a.begin(), a.end());
            mini = min(mini, a[0]);
            v.push_back({a[0], a[1]});
        }

        sort(v.begin(), v.end(), [](auto &x, auto &y){
            return x.second < y.second;
        });

        long long total = mini;
        for(int i = 1; i < n; i++){
            total += v[i].second;
        }

        cout << total << "\n";
    }
}
