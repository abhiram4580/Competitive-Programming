#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {

        long long w, h;
        cin >> w >> h;

        int k1; 
        cin >> k1;
        vector<long long> a1(k1);
        for(int i = 0; i < k1; i++) cin >> a1[i];
        long long pro1 = (a1[k1-1] - a1[0]) * h;

        int k2;
        cin >> k2;
        vector<long long> a2(k2);
        for(int i = 0; i < k2; i++) cin >> a2[i];
        long long pro2 = (a2[k2-1] - a2[0]) * h;

        int k3;
        cin >> k3;
        vector<long long> b1(k3);
        for(int i = 0; i < k3; i++) cin >> b1[i];
        long long pro3 = (b1[k3-1] - b1[0]) * w;

        int k4;
        cin >> k4;
        vector<long long> b2(k4);
        for(int i = 0; i < k4; i++) cin >> b2[i];
        long long pro4 = (b2[k4-1] - b2[0]) * w;

        long long x = max(pro1, pro2);
        long long y = max(pro3, pro4);

        cout << max(x, y) << "\n";
    }
}
