#include<iostream>
#include<bits/stdc++.h>
using namespace std;


bool IsPrime(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        if(n%2==0){
            cout<<n/2<<" "<<n/2<<endl;
        }
        else{
            if(IsPrime(n)){
                cout<<1<<" "<<n-1<<endl;
            }
            else{
                int ans1=-1;
                int ans2=-1;
                for(int i=3;i*i<=n;i+=2){
                   int first=i;
                   int second=n-i;
                   if(second%first==0){
                     ans1=first;
                     ans2=second;
                   }
                }
                cout<<ans1<<" "<<ans2<<endl;
            }
            
        }
    }
}