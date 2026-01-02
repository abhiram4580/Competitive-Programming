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
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            cin>>a[i];
            mp[a[i]]++;
        }
        vector<int>b,c;
        sort(a.begin(),a.end());
        if(mp[a[0]]==n){
            cout<<-1<<endl;
            continue;
        }
        for(int i=0;i<n;i++){
            if(a[0]==a[i]){
                b.push_back(a[i]);
            }
            else{
                c.push_back(a[i]);
            }
        }
        cout<<b.size()<<" "<<c.size()<<endl;
        for(int i=0;i<b.size();i++){
            cout<<b[i]<<" ";
        }
        cout<<endl;
        for(int i=0;i<c.size();i++){
            cout<<c[i]<<" ";
        }
        cout<<endl;
    
    }
}