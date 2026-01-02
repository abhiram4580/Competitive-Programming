#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        map<char,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        int x=mp.size();
        int ok=0;
        for(int i=x;i<s.size();i++){
            if(s[i]!=s[i-x]){
                ok=1;
                break;
            }
        }
        if(ok){
            cout<<"No"<<endl;
        }
        else{
            cout<<"Yes"<<endl;
        }
    }
}