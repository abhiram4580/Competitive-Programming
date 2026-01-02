#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
       int n,k,x;
       cin>>n>>k>>x;
       if(x==1 && k==1){
        cout<<"No"<<endl;
        continue;
       }
       if(k==2 && x==1 && n%2){
         cout<<"No"<<endl;
         continue;
       }
       if(x!=1){
        cout<<"Yes"<<endl;
          cout<<n<<endl;
          for(int i=0;i<n;i++){
            cout<<1<<" ";
           
          }
          cout<<endl;
       }
       else{
        cout<<"Yes"<<endl;
          if(n%2==0){
            int x=n/2;
            cout<<n/2<<endl;
            for(int i=0;i<n/2;i++){
                cout<<2<<" ";
            }
            cout<<endl;
          }
          else{
            cout<<n/2<<endl;
            for(int i=0;i<(n/2)-1;i++){
                cout<<2<<" ";
            }
            cout<<3<<endl;
            

          }
       }
       
    }
}