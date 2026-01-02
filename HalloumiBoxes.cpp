#include<iostream>
#include<bits/stdc++.h>
using namespace std;


 bool func(vector<int>&v,int n,int k){
    bool isdec=true;
    if(n==1){
        return true;
    }
    for(int i=1;i<n;i++){
        if(v[i]<v[i-1]){
            isdec=false;
            break;
        }
    }
    if(!isdec && k==1){
        return false;
    }
    return true;
 }


int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        bool ans=func(v,n,k);
        if(ans){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }
    }
}