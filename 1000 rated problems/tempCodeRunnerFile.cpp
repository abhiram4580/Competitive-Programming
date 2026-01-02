#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        vector<int>b(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        unordered_map<int,int>mp1,mp2;
        int count=1;
        for(int i=1;i<n;i++){
           if(a[i]==a[i-1]){
            count++;
           }
           else{
             mp1[a[i-1]]=max(mp1[a[i-1]],count);
             count=1;
           }

        }
        mp1[a[n-1]]=max(count,mp1[a[n-1]]);
        count=1;
        for(int i=1;i<n;i++){
   if(a[i]==a[i-1]){
    count++;
   }
   else{
     mp2[a[i-1]]=max(mp2[a[i-1]],count);
     count=1;
   }
}
mp2[a[n-1]]=max(count,mp2[a[n-1]]);
int maxi=0;
for(auto it:mp1){
    mp2[it.first]=it.second+mp2[it.first];
    maxi=max(mp2[it.first],maxi);
}
cout<<maxi<<endl;
    }
}