#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int total=0;
        while(n>=3){
            int x=n/3;
            total=total+x;
            n=n-(2*x);
        }
        cout<<total<<endl;
    }
}