#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int func(int n){
    int winner=n/2+n%2;
    int loser=n/2;
    int total=n/2;
    while(winner>1 ||  loser>1){
        total+=winner/2+loser/2;
        loser=loser/2+loser%2+winner/2;
        winner=winner/2+winner%2;
        
    }
    return total+1;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int ans=func(n);
        cout<<ans<<endl;

    }
}