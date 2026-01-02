#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<int>v(n);
        vector<int>prefix(n);
        int sum=0;
        for(int i=0;i<n;i++){
            cin>>v[i];
            sum=sum+v[i];
        }
        prefix[0]=v[0];
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]+v[i];
        }
        while(q--){
            int l,r,k;
            cin>>l>>r>>k;
            int add=(r-l+1)*k;
            int ans;
            if(l==1){
               ans=sum-prefix[r-1]+add;
            }
            else{
              ans=sum-(prefix[r-1]-prefix[l-2])+add;
            }
            if(ans%2){
                cout<<"Yes"<<endl;
            }
            else{
                cout<<"No"<<endl;
            }

        }
    }
}