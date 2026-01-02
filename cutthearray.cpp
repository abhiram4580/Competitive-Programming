#include<iostream>
#include<bits/stdc++.h>
using namespace std;


vector<pair<int,int>>fun(int n,vector<int>v){
    int ans1=0;
    int ans2=0;
    int ans3=0;
    int i=0;
    int j=0;
    int k=0;
    vector<pair<int,int>>ans;
    for( i=0;i<n-2;i++){
      
        ans1=ans1+v[i];
        ans2=0;
        for( j=i+1;j<n-1;j++){
            ans2=ans2+v[j];
            ans3=0;
            for(k=j+1;k<n;k++){
                  ans3=ans3+v[k];
            }
        }
        int x=ans1%3;
        int y=ans2%3;
        int z=ans3%3;
        if(x==y && y==z){
             ans.push_back({i,j});
        }
        else if(x!=y && y!=z && x!=z){
            ans.push_back({i,j});
        }
    }
    return ans;
}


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
        vector<pair<int,int>>final;
        final=fun(n,v);
        if(final.size()==0){
            cout<<0<<" "<<0<<endl;
        }
        else{
            
            cout<<final[0].first<<" "<<final[0].second<<endl;
            
        }

    }
}