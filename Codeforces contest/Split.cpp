#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(2*n);
        map<int,int>mp;
        for(int i=0;i<2*n;i++){
            cin>>a[i];
            mp[a[i]]++;
        }
        int co=0;
        int ans=0;
        for(auto [x,y]:mp){
            if(y&1){
              co++;
              ans++;
            }
        }
        
        int count=0;
        for(auto [x,y]:mp){
           if(y%2==0){
             if((y&2)){
                ans+=2;
             }
             else{
                count++;
             }
            }
        }

        if(co<2){
            cout<<ans+2*(count-count%2)<<endl;

        }
        else{
            cout<<ans+2*(count)<<endl;
        }




   }
}