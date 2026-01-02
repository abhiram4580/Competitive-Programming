#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        if(n==1){
            cout<<2<<endl;
            continue;
        }
        int mx=1;
        int count=1;
        for(int i=1;i<n;i++){
            if(s[i]==s[i-1]){
                count++;
                mx=max(count,mx);
            }
            else{
                count=1;
            }
        }
        cout<<mx+1<<endl;
    }
}