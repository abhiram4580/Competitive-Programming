#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        string x,s;
        cin>>x;
        cin>>s;
       
        string final=x;
        if(n==m){
            if(x==s){
                cout<<0<<endl;
                continue;
            }
        }
        int i=0;
        int ans=0;
        while(i<10){
            if(final.find(s)!=string::npos){
                ans=1;
                break;
            }
            i++;
            final+=x;
            x=final;
        
        }
        if(ans){
            cout<<i<<endl;
            continue;
        }
        cout<<-1<<endl;
    }
}