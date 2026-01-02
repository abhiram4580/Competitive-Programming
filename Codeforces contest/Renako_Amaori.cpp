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
        vector<int>b(n); 
        int xora=0;
        int xorb=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            xora=xora^a[i];
        }
        for(int j=0;j<n;j++){
            cin>>b[j];
            xorb=xorb^b[j];
        }
        int ind=-1;
        for(int i=0;i<n;i++){
           if(a[i]==0 && b[i]==1){
               ind=i;
           }
           else if(a[i]==1 && b[i]==0){
               ind=i;
           }
        }
        if((xora==0 && xorb==0) || (xora==1 && xorb==1)){
            cout<<"Tie"<<endl;
        }
        else{
            if(ind%2==0){
                cout<<"Ajisai"<<endl;
            }
            else{
                cout<<"Mai"<<endl;
            }
        }
        
    }
}