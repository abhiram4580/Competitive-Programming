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
        int maxi=a[0];
        int parity=(a[0]&1);
        int sum=a[0];
        for(int i=1;i<n;i++){
            int flag=(a[i]&1);
            if(flag==parity){
                sum=a[i];
            }
            else{
                parity=!parity;
                sum=max(sum+a[i],a[i]);
            }
            maxi=max(maxi,sum);
        }
        cout<<maxi<<endl;

    }
}