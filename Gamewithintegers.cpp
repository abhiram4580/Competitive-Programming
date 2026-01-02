#include<iostream>
#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int x=n/3;
        int num=3*x;
        int num2=3*(x+1);
        if(n==2 || n==1){
            cout<<"First"<<endl;
            continue;
        }
        if(abs(n-num)==1 || abs(num2-n)==1){
            cout<<"First"<<endl;
        }
        else{
            cout<<"Second"<<endl;
        }

    }
}