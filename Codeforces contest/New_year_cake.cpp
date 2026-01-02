#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
       long long a,b;
       cin>>a>>b;
       long long x=a;
       long long y=b;
       long long i=1;
       int flag=0;
       int layer1=0,layer2=0;
       while(true){
           if(flag==0){
              if(a>=i){
                a=a-i;
              }
              else{
                break;
              }
           }
           else{
               if(b>=i){
                b=b-i;
               }
               else{
                 break;
               }
           }
           layer1++;
           i=i*2;
           flag=!flag;
       }
       flag=0;
       i=1;
       a=x;
       b=y;
       while(true){
    if(flag==1){
       if(a>=i){
         a=a-i;
       }
       else{
         break;
       }
    }
    else{
        if(b>=i){
         b=b-i;
        }
        else{
          break;
        }
    }
    layer2++;
    i=i*2;
    flag=!flag;
}
       cout<<max(layer1,layer2)<<endl;
    }
}