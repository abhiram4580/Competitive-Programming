#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        if(n==1){
            cout<<1<<endl;
            continue;
        }
        if(n==2){
            cout<<9<<endl;
            continue;
        }
        int size=n*n;
        vector<vector<int>>dp(n,vector<int>(n,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                dp[i][j]=n*i+j+1;
            }
        }

        vector<vector<int>>answer(n,vector<int>(n,0));
        int maxi=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int u=0,d=0,l=0,r=0;
                if(i>0){
                    u=dp[i-1][j];
                }
                if(i<n-1){
                    d=dp[i+1][j];
                }
                if(j>0){
                    l=dp[i][j-1];
                }
                if(j<n-1){
                    r=dp[i][j+1];
                }
                answer[i][j]=l+r+d+dp[i][j]+u;

                 maxi=max(maxi,answer[i][j]);
            }
           
        }
        cout<<maxi<<endl;


        
    }
}