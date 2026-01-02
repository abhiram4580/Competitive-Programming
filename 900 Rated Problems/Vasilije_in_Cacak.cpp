#include<iostream>
#include<bits/stdc++.h>
using namespace std;


bool TotalSum(long long n,long long k,long long sum){
    long long minsum=((k)*(k+1))/2;
    long long maxsum=((k)*(2*n-k+1))/2;
    if(n>=k && sum>=minsum && sum<=maxsum){
        return true;
    }
    return false;
}

int main(){
    long long  t;
    cin>>t;
    while(t--){
       long long n,k,x;
       cin>>n>>k>>x;
       if(TotalSum(n,k,x)){
          cout<<"Yes"<<endl;
          continue;
       }
       cout<<"No"<<endl;
    }
}