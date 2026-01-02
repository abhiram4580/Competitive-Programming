#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int y,r;

        cin>>y>>r;
        int total=(y/2)+r;
        cout<<min(total,n)<<endl;
    }
}