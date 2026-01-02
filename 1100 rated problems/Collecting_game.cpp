#include<iostream>
#include<bits/stdc++.h>
using namespace std;



vector<int> Solution(vector<long long>a,int n,int k){
    
    vector<pair<int,int>>v;
    sort(a.begin(),a.end());
    for(int i=0;i<n;i++){
        v.push_back({a[i],i});
    }
    sort(v.begin(),v.end());
    vector<long long>prefix(n);
    prefix[0]=v[0].first;
    for(int i=1;i<n;i++){
        prefix[i]=v[i].first+prefix[i-1];
    }
    for(int i=n-2;i>=0;i--){
        if(a[i]==a[i+1]){
            prefix[i]=prefix[i+1];
        }
    }

    map<int,int>mp;
    for(int i=0;i<n;i++){
        int x=upper_bound(a.begin(),a.end(),prefix[i])-a.begin();
        mp[v[i].second]=x;

    }

    
    vector<int>ans;
    for(auto it:mp){
        ans.push_back(it.second);
    }
    return ans;
    

    }
    
        
    
    


int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        vector<int>final=Solution(a,n,0);
        for(int i=0;i<n;i++){
            cout<<final[i]<<" ";
        }
        cout<<endl;

    }
}