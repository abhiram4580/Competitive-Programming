#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
       long long n,k,b,s;
       cin>>n>>k>>b>>s;
       if(n==1){
          long long q=s/k;
          if(q!=b){
            cout<<"-1"<<endl;
          }
          else{
            cout<<s<<endl;
          }
          continue;
       }
       long long x=k*b;
       if(s<x){
        cout<<-1<<endl;
        continue;
       }
       s=s-x;
       
       if(n*(k-1)<s){
        cout<<-1<<endl;
        continue;
       }

       long long extra=min(k-1,s);
       s=s-(extra);
       cout<<x+extra<<" ";
       for(int i=0;i<n-1;i++){
          cout<<min(s,k-1)<<" ";
          s=s-min(s,k-1);
       }
       cout<<endl;
       }

    }
