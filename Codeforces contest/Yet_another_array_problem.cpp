#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long ans=-1;
        sort(a.begin(),a.end());
        for(long long i=2;i<=100;i++){
            for(long long k:a){
                if(__gcd(k,i)==1){
                    ans=i;
                    break;
                }
            }
            if(ans!=-1){
                break;
            }T
        }
        cout<<ans<<endl;
    }
}