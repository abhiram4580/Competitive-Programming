#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
    int x,k;
    cin>>x>>k;
    if(x%k){
        cout<<1<<endl;
        cout<<x<<endl;
    }
    else{
        int ans1,ans2;
        
        for(int i=1;i<x;i++){
           int rem1=i%k;
           int rem2=(x-i)%k;
           if(rem1 && rem2){
              
            ans1=i;
            ans2=x-i;
            break;
            
           }
        }
        cout<<2<<endl;
        cout<<ans1<<" "<<ans2<<endl;
    }
}
}



