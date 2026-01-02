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
       int l=0;
       int r=0;
       int cw=0;
       int final=INT_MAX;
       unordered_map<char,int>mp;
       for(int i=0;i<k;i++){
          mp[s[i]]++;
       }
       final=min(final,mp['W']);
       for(int i=k;i<n;i++){
          mp[s[i-k]]--;
          if(mp[s[i-k]]==0){
            mp.erase(s[i-k]);
          }
          mp[s[i]]++;
          final=min(final,mp['W']);
       }
       cout<<final<<endl;

    }
}