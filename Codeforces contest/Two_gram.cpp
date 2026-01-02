#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    
    
        int n;
        cin>>n;
        string s;
        cin>>s;
        map<string,int>mp;
        for(int i=0;i<n-1;i++){
           mp[s.substr(i,2)]++;
        }
        int maxi=0;
        string ans;
        for(auto it:mp){
            if(it.second>maxi){
                maxi=it.second;
                ans=it.first;
            }
        }
        cout<<ans<<endl;
    
}