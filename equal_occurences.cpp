#include<iostream>
#include<bits/stdc++.h>
using namespace std;


int func(int n,vector<int>v){
    map<int,int>mp;
    for(int i:v){
        mp[i]++;
    }
    map<int,int>ans;
    for(auto it:mp){
        ans[it.second]++;
    }
    int total=0;
    map<int,int>final;
    for(int i=1;i<101;i++){
         for(auto it:ans){
             if(it.first>=i){
                final[i]=it.second*i+final[i];
             }
         }
    }
    int maxi=0;
    for(auto it:final){
        maxi=max(it.second,maxi);
    }
    return maxi;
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