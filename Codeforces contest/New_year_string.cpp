#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        string sub1="2025";
        string sub2="2026";
        int flag1=0;
        int flag2=0;
        for(int i=0;i<n-3;i++){
            string sub=s.substr(i,4);
            if(sub==sub1){
                flag1=1;
            }
            else if(sub==sub2){
                flag2=1;
            }
        }
        if(flag2==1 || flag1==0){
            cout<<0<<endl;
        }
        else{
            cout<<1<<endl;
        }
    }
}