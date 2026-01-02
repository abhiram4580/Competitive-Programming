#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b,n;
        cin>>a>>b>>n;
        long long x=a/b;
        if(x>=n){
           cout<<1<<endl;
        }
        else{
            if(a==b){
                cout<<1<<endl;
            }
            else{
                cout<<2<<endl;
            }
        }
    }
}