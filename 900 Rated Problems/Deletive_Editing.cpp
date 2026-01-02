#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s,t;
        cin>>s>>t;
        if(s==t){
            cout<<"Yes"<<endl;
            continue;
        }
        unordered_map<char,int>mp;
        for(int i=0;i<t.size();i++){
            mp[t[i]]++;
        }
        int flag=0;
        int k=t.size()-1;
        for(int i=s.size()-1;i>=0 && k>=0;i--){
            if(mp.find(s[i])!=mp.end() && s[i]!=t[k]){
                 flag=1;
                 break;
            }
            else if(mp.find(s[i])!=mp.end() && s[i]==t[k]){
                k--;
                mp[s[i]]--;
                if(mp[s[i]]==0){
                    mp.erase(s[i]);
                }
            }
        }
        if(flag==1 || k>=0){
            cout<<"No"<<endl;
        }
        else{
            cout<<"Yes"<<endl;
        }

        }
}
