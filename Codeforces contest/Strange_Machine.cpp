#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        string s;
        cin>>s;
        while(q--){
            int x;
            cin>>x;
            int time=0;
            int i=0;
            while(x>0){
                time++;
               if(s[i]=='A'){
                  x=x-1;
               }
               else{
                  x=x/2;
               }
               i++;
               
               if(i==n){
                  i=0;
                  if(s.find('B')==string::npos){
                    time=time+x;
                    break;
                  }
               }
            }
            cout<<time<<endl;
        }
    }
}