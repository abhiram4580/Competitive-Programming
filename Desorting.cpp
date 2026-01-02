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
        int issort=1;
        int mini=INT_MAX;
        for(int i=1;i<n;i++){
            if(a[i-1]>a[i]){
                issort=0;
                break;
            }
            mini=min(mini,a[i]-a[i-1]);
        }
        if(issort==0){
            cout<<0<<endl;
            continue;
        }
        cout<<(mini+2)/2<<endl;

    }
}