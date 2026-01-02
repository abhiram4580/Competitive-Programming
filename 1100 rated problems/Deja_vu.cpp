#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        vector<long long>a(n);
        vector<long long>x(q);
        long long maxi=INT_MIN;
        for(int i=0;i<n;i++){
            cin>>a[i];
            maxi=max(a[i],maxi);
        }
        for(int i=0;i<q;i++){
            cin>>x[i];
        }
        
        for(long long i=0;i<q;i++){
            for(long long j=0;j<n;j++){
                
                if(a[j]%2){
                    continue;
                }
                long long k=pow(2,x[i]);
                if(maxi<k){
                    continue;
                }
                if(a[j]%k==0){
                    a[j]=a[j]+pow(2,x[i]-1);
                }
            }
        }
        for(int i=0;i<n;i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
    }
}