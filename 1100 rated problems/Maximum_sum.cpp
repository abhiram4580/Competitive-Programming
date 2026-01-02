#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {

        long long  n, k;
        cin >> n >> k;

        vector<long long> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];

        sort(a.begin(), a.end());

        vector<long long>prefix(n+1,0);
        for(long long i=0;i<n;i++){
            prefix[i+1]=prefix[i]+a[i];
        }
        long long ans=0;
        for(long long i=0;i<=k;i++){
            ans=max(ans,prefix[n-(k-i)]-prefix[2*i]);
        }
        cout<<ans<<endl;

    
}
}