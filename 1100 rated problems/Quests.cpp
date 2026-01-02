#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>a(n);
        vector<int>b(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int j=0;j<n;j++){
            cin>>b[j];
        }
        int sum=0;
        int maxi=0;
        int ans=0;
        for(int i=0;i<min(n,k);i++){
            sum=sum+a[i];
            maxi=max(b[i],maxi);
            ans=max(((k-(i+1))*maxi)+sum,ans);
        }
        cout<<ans<<endl;
    }
}