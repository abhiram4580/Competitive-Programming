#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int func(int n,vector<int>v){
    unordered_map<int,int>mp;
    for(int i=0;i<n;i++){
        mp[v[i]]++;
    }
    int total=0;
    if(mp[-1]%2!=0){
        total+=2;
    }
    total+=mp[0];
    return total;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int ans=func(n,v);
        cout<<ans<<endl;
    }
}