#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    unordered_map<int,pair<int,int>>mp;
    int flag=0;
    vector<pair<int,int>>ans;
    for(int i=0;i<t;i++){
        int n;
        cin>>n;
        vector<int>a(n);
        long long sum=0;
        for(int j=0;j<n;j++){
            cin>>a[j];
            sum=sum+a[j];
        }
        
        if(flag==1){
            continue;
        }
        for(int j=0;j<n;j++){
            int x=sum-a[j];
            if(mp.find(x)!=mp.end()){
                auto it=mp[x];
                if(it.first!=i+1){
                    flag=1;
                    ans.push_back({i+1,j+1});
                    ans.push_back({mp[x].first,mp[x].second});

                }
            }
            else{
                mp[x]={i+1,j+1};
            }
        }
        
    }
    if(ans.size()==0){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
        cout<<ans[0].first<<" "<<ans[0].second<<endl;
        cout<<ans[1].first<<" "<<ans[1].second<<endl;
    }
}