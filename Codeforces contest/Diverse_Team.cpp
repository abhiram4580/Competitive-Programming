#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    
    
    
       long long n,k;
       cin>>n>>k;
        vector<int>a(n);
        set<int>s;
        for(int i=0;i<n;i++){
            cin>>a[i];
            s.insert(a[i]);
        }
        if(s.size()<k){
            cout<<"NO"<<endl;
            
        }
        else{
        vector<int>ans;
        s.clear();
        for(int i=0;i<n;i++){
            if(s.find(a[i])==s.end()){
                ans.push_back(i+1);
                s.insert(a[i]);
            }
            if(ans.size()==k){
                break;
            }
        }
        cout<<"YES"<<endl;
        for(int i=0;i<ans.size();i++){
           cout<<ans[i]<<" ";
        }
        cout<<endl;
    }




    
}