#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<string>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        string s="";
        s+=v[0];
        for(int i=1;i<n;i++){
            if(s+v[i]>v[i]+s){
                s=v[i]+s;
            }
            else{
                s=s+v[i];
            }

        }

        cout<<s<<endl;

    }
}