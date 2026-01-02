#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n=s.size();
        vector<vector<char>>dp(n,vector<char>(n,'0'));
        for(int i=0;i<n;i++){
            dp[0][i]=s[i];
        }
        for(int i=1;i<n;i++){
            for(int j=0;j<n;j++){
                if(j>0){
                    dp[i][j]=dp[i-1][j-1];
                }
                else{
                    dp[i][j]=dp[i-1][n-1];
                }
            }
        }

        
        
    }
}