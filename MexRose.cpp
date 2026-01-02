#include<iostream>
#include<bits/stdc++.h>
using namespace std;



int func(int n,int k,vector<int>v){
    unordered_map<int,int>mp;
    set<int>s;
    for(int i=0;i<n;i++){
        s.insert(v[i]);
         mp[v[i]]++;
    }
    if(k==0){
        return mp[k];
    }
    int dup=mp[k];
    int total=0;
    for(int i=0;i<k;i++){
         if(s.find(i)==s.end()){
            total++;
         }
    }
    return max(total,dup);

}
int main(){
   int t;
   cin>>t;
   while(t--){
       int n,k;
       cin>>n>>k;
       vector<int>v(n);
       for(int i=0;i<n;i++){
        cin>>v[i];
       }
       int ans=func(n,k,v);
       cout<<ans<<endl;
       
   }
}