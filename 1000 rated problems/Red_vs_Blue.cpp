#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,r,b;
        cin>>n>>r>>b;
        string ans="";
        if(r==b){
            for(int i=0;i<n;i++){
                if(i%2==0){
                    ans=ans+'R';
                }
                else{
                    ans=ans+'B';
                }
            }
            cout<<ans<<endl;
            continue;
        }
        else{
            if(r>b){
                int totb=b+1;
                vector<char>v(n);
                int rem=
            }
        }
    }
}