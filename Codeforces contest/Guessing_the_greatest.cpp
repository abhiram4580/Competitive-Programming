#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long p,a,b,c;
        cin>>p>>a>>b>>c;
        long long  i=((p+(a-1))/a);
        long long j=((p+(b-1))/b);
        long long k=((p+(c-1))/c);
        long long diff1=a*i-p;
        long long diff2=b*j-p;
        long long diff3=c*k-p;
        long long ans=min({diff1,diff2,diff3});
        cout<<ans<<endl;
    }
}