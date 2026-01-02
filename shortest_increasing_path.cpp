#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int x,y;
        cin>>x>>y;
        if(x==y){
            cout<<-1<<endl;
        }
        else if(y==1){
            cout<<-1<<endl;
        }
        else if(y>x){
            cout<<2<<endl;
        }
        else{
            if(abs(x-1)>y){
                cout<<3<<endl;
            }
            else{
                cout<<-1<<endl;
            }
        }
    }
}