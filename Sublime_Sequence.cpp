#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int x;
        int n;
        cin>>x>>n;
        if(n%2){
            cout<<x<<endl;
        }
        else{
            cout<<0<<endl;
        }
    }
}