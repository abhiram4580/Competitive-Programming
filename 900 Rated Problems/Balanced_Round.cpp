#include<iostream>
#include<bits/stdc++.h>
using namespace std;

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
        sort(v.begin(),v.end());
        if(n==1){
            cout<<0<<endl;
            continue;
        }
        int maxi=n-1;
        int count=1;
        for(int i=1;i<n;i++){
            if(v[i]-v[i-1]<=k){
                count++;
                maxi=min(n-count,maxi);
            }
            else{
                count=1;
            }
        }
        cout<<maxi<<endl;

    }
}