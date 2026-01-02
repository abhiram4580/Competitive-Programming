#include<iostream>
#include<bits/stdc++.h>
using namespace std;


int func(int n,int x,vector<int>v){
    vector<int>final;
    final.push_back(0);
    for(int i=0;i<n;i++){
        final.push_back(v[i]);
    }
    final.push_back(x);
    int maxi=INT_MIN;
    for(int i=1;i<n+1;i++){
        maxi=max(final[i]-final[i-1],maxi);
    }
    maxi=max(2*(final[n+1]-final[n]),maxi);
    return maxi;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int ans=func(n,x,v);
        cout<<ans<<endl;
        
    }
}