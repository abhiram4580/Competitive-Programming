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
        cout<<0<<endl;
        continue;
       }
       int odd=0;
       int even=0;
       int operations=0;
       for(int i=0;i<n;i++){
          if(a[i]%2){
            odd++;
            if(even!=0){
                operations=even-1+operations;
            }
            even=0;
            
          }
          else{
            even++;
            if(odd!=0){
                operations=odd-1+operations;
            }
            odd=0;
          }
       }
       operations+=max(odd-1,0);

       operations+=max(even-1,0);
       cout<<operations<<endl;
    }
}