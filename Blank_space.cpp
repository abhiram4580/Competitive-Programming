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
        int maxlen=0;
        int c0=0;
        int c1=0;
        for(int i=0;i<n;i++){
            if(a[i]==0){
               c0++;
               c1=0;
               maxlen=max(c0,maxlen);
            }
            else{
                c0=0;
                c1++;
            }
        }
        cout<<maxlen<<endl;
    }
}