#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        set<int>s;
        s.insert(k);
        vector<int>ans;
        if(n==1 && k==1){
            cout<<0<<endl;
            continue;
        }
        for(int i=1;i<=k;i++){
            if(s.find(i)==s.end()){
                 ans.push_back(i);
                 s.insert(k-i);
            }
        }
        for(int i=k+1;i<=n;i++){
             ans.push_back(i);
        }
        cout<<ans.size()<<endl;
        for(int i=0;i<ans.size();i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
}