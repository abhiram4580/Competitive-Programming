#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int totx=0;
    int toty=0;
    int totz=0;
    for(int i=0;i<n;i++){
        int x,y,z;
        cin>>x>>y>>z;
        totx+=x;
        toty+=y;
        totz+=z;
    }
    if(totx!=0 || toty!=0 || totz!=0){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
    }
}