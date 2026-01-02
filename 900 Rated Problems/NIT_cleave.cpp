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
        if(n==1){
            if(a[0]==0){
                cout<<0<<endl;
            }
            else{
                cout<<1<<endl;
            }
            continue;
        }
        int count=0;
        if(a[0]!=0){
           count=1;
        }
        for(int i=1;i<n;i++){
            if(a[i]!=0 && a[i-1]==0){
                count++;
            }
        }
        cout<<min(count,2)<<endl;
    }
}