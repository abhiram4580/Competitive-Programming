#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>h(n);
        for(int i=0;i<n;i++){
            cin>>h[i];
        }
        if(n==1){
            cout<<"Yes"<<endl;
            continue;
        }
       
        int flag=0;
        long long shift=0;
        for(int i=0;i<n;i++){
            shift+=(h[i]-i);
            h[i]=i;
            if(shift<0){
                flag=1;
                break;
            }
        }
        if(flag){
            cout<<"No"<<endl;
        }
        else{
            cout<<"Yes"<<endl;
        }
    }
}