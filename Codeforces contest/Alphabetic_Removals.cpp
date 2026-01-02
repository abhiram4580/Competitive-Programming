#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    string temp=s;
    sort(s.begin(),s.end());
    unordered_map<char,int>mp;

    for(int i=0;i<k;i++){
        mp[s[i]]++;
    }
    string ans="";
    for(int i=0;i<n;i++){
        if(mp.find(temp[i])!=mp.end()){
            mp[temp[i]]--;
            if(mp[temp[i]]==0){
                mp.erase(temp[i]);
            }
        }
        else{
            ans.push_back(temp[i]);
        }
    }
    cout<<ans<<endl;
}