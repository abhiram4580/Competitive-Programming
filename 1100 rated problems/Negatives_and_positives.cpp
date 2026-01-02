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
        int mini=INT_MAX;
        int neg=0;
        long long sum=0;
        for(int i=0;i<n;i++){
            mini=min(abs(a[i]),mini);
            sum=sum+abs(a[i]);
            if(a[i]<0){
                neg++;
            }
        }
        if(neg%2){
            sum=sum-2*mini;

        }
        cout<<sum<<endl;
    }
}