#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
   int n;
   cin>>n;
   string s;
   cin>>s;
   int ind=0;
   char c=s[0];
   int flag=0;
   int i=0;
   for( i=1;i<n;i++){
     if(c>s[i]){
        flag=1;
        break;
     }
     else{
        c=s[i];
        ind=i;
     }
   }
   if(flag==1){
     cout<<"Yes"<<endl;
     cout<<ind+1<<" "<<i+1<<endl;
   }
   else{
    cout<<"No"<<endl;
   }
    }
