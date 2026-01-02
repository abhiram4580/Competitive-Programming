#include<iostream>
#include<bits/stdc++.h>
using namespace std;


long func(int n,vector<long>v){
    long mini=LONG_MIN;
    sort(v.begin(),v.end());
    for(int i=1;i<n;i+=2){
        mini=max(abs(v[i]-v[i-1]),mini);
    }
    return mini;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        long ans=func(n,v);
        cout<<ans<<endl;
    }
}