#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        int g=0;
        for(int i=0;i<n;i++){
            cin>>v[i];
            g=__gcd(abs((i+1)-v[i]),g);
        }
        cout<<g<<endl;

    }
}