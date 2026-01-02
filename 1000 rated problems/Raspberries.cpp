#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int>a(n);
        int mini=INT_MAX;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        if(k==2 || k==3 || k==5){
             for(int i=0;i<n;i++){
     if(a[i]%k==0){
         mini=0;
         break;
     }
     else{
        int x=(a[i]+k-1)/k;
        int diff=k*x-a[i];
        mini=min(diff,mini);
     }
 }
 cout<<mini<<endl;
        }
        else{
        int ct=0;
         for(int i=0;i<n;i++){
            if(a[i]%2==0){
                if(a[i]%4==0){
                    mini=0;
                    break;
                }
                ct++;
            }
            mini=min(mini,k-a[i]%4);

            if(ct>=2){
                mini=0;
                
                break;
            }
            
         }
         if(ct>=2){
            cout<<mini<<endl;
            continue;
         }
         if(ct==1){
            cout<<min(1,mini)<<endl;
            continue;
         }
         if(ct==0){
            cout<<min(2,mini)<<endl;
         }
        }
    
       
       
       
       
       
       
       
       
       
       
       

    }
}