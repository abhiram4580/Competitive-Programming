#include<iostream>
#include<bits/stdc++.h>
using namespace std;



int Func(int n,int m,vector<int>check){
    int cl=check.size();
    for(int i=1;i<cl;i++){
        if(check[i]<=check[i-1]){
            return 1;
        }
    }

    int r=check[cl-1];

     return n-r+1;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int>fav(m);
        for(int i=0;i<m;i++){
            cin>>fav[i];
        }
        int x=Func(n,m,fav);
        cout<<x<<endl;

    }
    return 0;
}







































