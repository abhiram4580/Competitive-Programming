#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<vector<int>>v(n,vector<int>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>v[i][j];
            }
        }
        int need=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(v[i][j]!=v[n-i-1][n-j-1]){
                    need++;
                }
            }
        }
        need=(need+1)/2;
        if(k<need){
            cout<<"No"<<endl;
            continue;
        }
        if(n%2){
            cout<<"Yes"<<endl;
            continue;
        }
        if((k-need)%2==0){
            cout<<"Yes"<<endl;
            continue;
        }
        else{
            cout<<"No"<<endl;
        }

    }
}