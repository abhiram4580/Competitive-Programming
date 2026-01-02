#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
      long long a,b;
      cin>>a>>b;
      if(a==b){
        cout<<0<<endl;
        continue;
      }
      if(a%2 && b%2){
        cout<<-1<<endl;
        continue;
      }
      if(a>b){
        int total=1;
        int count=0;
        while(a>b){
            if(a%2){
                break;
            }
            a=a>>1;
            count++;
            if(count%3==0){
                total++;
            }
        }
        if(a!=b){
            cout<<-1<<endl;
        }
        else{
            int c=(count+2)/3;
            cout<<c<<endl;
        }

      }
      else{
         int total=1;
         int count=0;
         while(a<b){
            a=a<<1;
            count++;
         }
         if(a!=b){
            cout<<-1<<endl;
         }
         else{
            int c=(count+2)/3;
            cout<<c<<endl;
         }
      }
    }
}