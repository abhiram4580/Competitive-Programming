#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        
        vector<vector<char>>adj(10,vector<char>(10,'.'));
        for(int i=0;i<10;i++){
            for(int j=0;j<10;j++){
                char x;
                cin>>x;
                adj[i][j]=x;
            }
        }
        int sum=0;
        for(int i=0;i<10;i++){
            for(int j=0;j<10;j++){
                if(adj[i][j]=='X'){
                   if((i==0 || i==10-1) || (j==0 || j==9)){
                       sum=sum+1;
                   }
                   else if(())
                }
            }
        }
        cout<<sum<<endl;
        
    }
}