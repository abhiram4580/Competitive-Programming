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
        unordered_map<int,int>mp;
        int xort=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            xort=xort^a[i];
            mp[a[i]]++;
        }
        if(n%2==1){
            cout<<xort<<endl;
        }
        else{
            if(xort==0){
                cout<<0<<endl;
            }
            else{
                cout<<-1<<endl;
            }
        }
        
        

        
        
    }
}