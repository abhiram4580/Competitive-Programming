#include<iostream>
#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        vector<long long>prefix(n,0);
        prefix[0]=a[0];
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+a[i];
        }
        long long maxi=0;
        for(int i=0;i<n-1;i++){
          long long x=__gcd(prefix[i],prefix[n-1]);
          maxi=max(x,maxi);
        }
        cout<<maxi<<endl;
    }
}