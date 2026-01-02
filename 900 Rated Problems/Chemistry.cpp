#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        int odd=0;
        for(auto it:mp){
            if(it.second%2){
                odd++;
            }
        }
        if(odd>=k){
            odd=odd-k;
            if(odd<=1){
                cout<<"Yes"<<endl;
                continue;
            }
            else{
                cout<<"No"<<endl;
                continue;
            }
        }
        else{
            cout<<"Yes"<<endl;

        }
    }
}