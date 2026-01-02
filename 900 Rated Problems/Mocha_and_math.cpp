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
        int mini=INT_MAX;
        int maxi=INT_MIN;
        
        for(int i=0;i<n;i++){
        
            cin>>v[i];
            mini=min(mini,v[i]);
            maxi=max(maxi,v[i]);
        }
        if(n==1){
            cout<<v[0]<<endl;
            continue;
        }
        int ans=v[0];
        for(int i=0;i<n;i++){
            ans=ans&v[i];

        }
        cout<<ans<<endl;
    }
}