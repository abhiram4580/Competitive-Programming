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
        unordered_map<char,int>mp1;
        unordered_map<char,int>mp2;
        mp1[s[0]]++;
        for(int i=1;i<n;i++){
            mp2[s[i]]++;
        }
        int maxi=mp1.size()+mp2.size();
        for(int i=1;i<n-1;i++){
            mp1[s[i]]++;
            mp2[s[i]]--;
            if(mp2[s[i]]==0){
                mp2.erase(s[i]);
            }
            int total=mp1.size()+mp2.size();
            maxi=max(total,maxi);
        }
        cout<<maxi<<endl;

    }
}