#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n ;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        if(n==1){
            cout<<0<<endl;
            continue;
        }
        if(n==2){
            cout<<abs(a[1]-a[0])<<endl;
            continue;
        }
        int diff=a[n-1]-a[0];
        int mini=INT_MAX;
        int maxi=INT_MIN;
        for(int i=1;i<n;i++){
            diff=max(a[i]-a[i-1],diff);
        }
        for(int i=0;i<n-1;i++){
            diff=max(a[n-1]-a[i],diff);
        }
        for(int i=1;i<n;i++){
            diff=max(a[i]-a[0],diff);
        }
        cout<<diff<<endl;
       

        
    }
}