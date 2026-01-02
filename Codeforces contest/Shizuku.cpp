#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        set<pair<int,int>>s;
        if(n%2==1){
            cout<<0<<endl;
            continue;
        }
        int x=n/4;
        cout<<x+1<<endl;


    }
}