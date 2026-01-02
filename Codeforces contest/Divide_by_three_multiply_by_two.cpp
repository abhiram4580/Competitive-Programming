#include<iostream>
#include<bits/stdc++.h>
using namespace std;

void Solution(unordered_map<int,int>mp,int start,vector<int>ans,vector<int>&final){
   if(mp.size()==0){
     final=ans;
     return ;
   }
   if(mp.find(start*2)!=mp.end()){
      unordered_map<int,int>mpd=mp;
      mpd[start*2]--;
      if(mpd[start*2]==0){
         mpd.erase(start*2);
      }
      vector<int>a=ans;
      a.push_back(start*2);
      Solution(mp,start,a,final);
   }
   if(start%3==0 && mp.find(start/3)!=mp.end()){
       unordered_map<int,int>mpd=mp;
          mpd[start*2]--;
     if(mpd[start/3]==0){
         mpd.erase(start/3);
       }
      vector<int>a=ans;
      a.push_back(start/3);
      Solution(mp,start,a,final);
   }
}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            cin>>a[i];
            mp[a[i]]++;
        }
        vector<int>ans;
        for(int i=0;i<n;i++){
            mp[a[i]]--;
            Solution()
        }
        

    }
}