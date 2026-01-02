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
        int maxi=0;
        int ans=pow(2,31)-1;
        for(int i=0;i<n;i++){
            if(a[i]!=i){
                ans=(ans&a[i]);
                
            }
        }
        cout<<ans<<endl;
    }
}