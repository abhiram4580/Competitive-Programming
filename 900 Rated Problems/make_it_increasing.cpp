#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        if(n==1){
            cout<<0<<endl;
            continue;
        }
        int count=0;
        int flag=0;
        for(int i=n-2;i>=0;i--){
             while(v[i]>=v[i+1] && v[i]>0){
                v[i]=v[i]/2;
                count++;
                if(v[i]==0 && i>0){
                    flag=1;
                    break;
                }
             }
             if(flag){
                break;
             }
        }
        if(flag){
            cout<<-1<<endl;
            continue;
        }
        cout<<count<<endl;
    }
}