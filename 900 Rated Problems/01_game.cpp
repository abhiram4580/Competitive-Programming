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
        int count=0;
        stack<char>st;
        for(int i=0;i<n;i++){
            if(st.empty() || st.top()==s[i]){
                st.push(s[i]);
            }
            else{
                st.pop();
                count++;
            }
        }
        if(count%2==0){
            cout<<"NET"<<endl;
        }
        else{
            cout<<"DA"<<endl;
        }
        
    }
}