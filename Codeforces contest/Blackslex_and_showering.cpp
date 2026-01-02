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
        long long diff=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=1;i<n;i++){
            diff=diff+abs(a[i]-a[i-1]);
        }
        long long maxi=INT_MAX;
        for(int i=0;i<n;i++){
            long long x=diff;
            if(i==0){
                x=x-abs(a[0]-a[1]);
            }
            else if(i==n-1){
                x=x-abs(a[n-1]-a[n-2]);
            }
            else{
                x=x+abs(a[i+1]-a[i-1])-(abs(a[i]-a[i-1])+abs(a[i+1]-a[i]));
            }
            maxi=min(x,maxi);
        }
        cout<<maxi<<endl;
    }
}