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
       for(int i=1;i<n;i++){
            if(a[i]<a[i-1]){
                issort=0;
                break;
            }
       }
       if(issort){
        cout<<"Yes"<<endl;
        continue;
       }
       int ans=0;
       if(a[0]!=1){
        ans=1;
       }
      if(ans){
        cout<<"No"<<endl;
      }
      else{
        cout<<"Yes"<<endl;
      }

       

       
       
    }
}