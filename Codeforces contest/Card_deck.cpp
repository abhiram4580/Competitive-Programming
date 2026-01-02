#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>p(n);
        for(int i=0;i<n;i++){
            cin>>p[i];
        }
       
        set<int>s;
        for(int i=1;i<=n;i++){
            s.insert(i);
        }
        while(s.empty()==false){
            int x=*s.rbegin();
            vector<vector<int>>ans;
            vector<int>sub;
            for(int i=n-1;i>=0;i--){
                if(p[i]==x){
                    sub.push_back(x);
                    ans.push_back(sub);
                    s.erase(p[i]);
                    sub.clear();
                    if(s.size()==0){
                        break;
                    }
                    else{
                        x=*s.rbegin();
                    }
                }
                else{
                    sub.push_back(p[i]);
                    s.erase(p[i]);
                }
            }
            vector<int>final;
            for(auto it:ans){
                reverse(it.begin(),it.end());
                for(int x:it){
                    final.push_back(x);
                }
            }
            for(int i=0;i<n;i++){
                cout<<final[i]<<" ";
            }
            cout<<endl;
            
        }
        

    }
}