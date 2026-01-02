#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        unordered_map<int,int>mp;
        sort(v.begin(),v.end());
        for(int i=0;i<n;i++){
            mp[v[i]]++;
        }
        if(n==2){
            cout<<"yes"<<endl;
            continue;
        }
        else if(n==3){
            if(mp.size()<=2){
                cout<<"yes"<<endl;
            }
            else{
                cout<<"no"<<endl;
            }
        }
        else{
            if(mp.size()==1){
                cout<<"yes"<<endl;
            }
            else if(mp.size()==2){
                if(mp[v[0]]==mp[v[n-1]] || abs(mp[v[0]]-mp[v[n-1]])==1){
                    cout<<"yes"<<endl;
                }
                else{
                    cout<<"no"<<endl;
                }
            }
            else{
                cout<<"no"<<endl;
            }
        }

        
    
}
}