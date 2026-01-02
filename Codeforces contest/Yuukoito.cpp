#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        if(a[0]==-1 && a[n-1]==-1){
            a[0]=0;
            a[n-1]=0;
        }
        else if(a[0]!=-1 && a[n-1]==-1){
            a[n-1]=a[0];
        }
        else if(a[0]==-1 && a[n-1]!=-1){
            a[0]=a[n-1];
        }
        for(int i=1;i<n-1;i++){
            if(a[i]==-1){
                a[i]=0;
            }
        }
        long long ans=abs(a[n-1]-a[0]);
        cout<<ans<<endl;
        for(int i=0;i<n;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
}