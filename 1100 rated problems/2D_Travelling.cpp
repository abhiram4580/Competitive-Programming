#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
    int n,k,a,b;
    cin>>n>>k>>a>>b;
    vector<pair<int,int>>v(n);
    for(int i=0;i<n;i++){
        int x,y;
        cin>>x>>y;
        v.push_back({x,y});
    }
    if(n==k){
        cout<<0<<endl;
        continue;
    }
    
}

}