#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
       long long n,k;
       cin>>n>>k;
       set<long long>s;
       vector<long long>a(n);
       for(int i=0;i<n;i++){
         cin>>a[i];
         s.insert(a[i]);
       }
       int flag=0;
       for(int i=0;i<n;i++){
          if(s.find(a[i]+k)!=s.end() || s.find(a[i]-k)!=s.end()){
            flag=1;
            break;
          }
       }
       if(flag){
        cout<<"Yes"<<endl;
       }
       else{
        cout<<"No"<<endl;
       }

    }
}