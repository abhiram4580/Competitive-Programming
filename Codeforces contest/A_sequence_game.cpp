#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int x;
        cin>>x;
        int less=0;
        int greater=0;
        if(n==1){
            if(a[0]==x){
                cout<<"Yes"<<endl;
                continue;
            }
            else{
                cout<<"No"<<endl;
                continue;
            }
        }
        int equal=0;
        for(int i=0;i<n;i++){
            if(a[i]<x){
                less++;
            }
            else if(a[i]>x){
                greater++;
            }
            else{
                equal++;
            }
        }
        if(less>0 && greater>0){
            cout<<"Yes"<<endl;
            continue;
        }
        else if(equal>=2){
            cout<<"Yes"<<endl;
            continue;
        }
        else if((equal>=1) &&(less>0 || greater>0)){
            cout<<"Yes"<<endl;
            continue;
        }
        else{
            cout<<"No"<<endl;
            continue;
        }
    }
}