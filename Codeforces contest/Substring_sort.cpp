#include<iostream>
#include<bits/stdc++.h>
using namespace std;

static bool Cmp(string a,string b){
    return (a.size()<b.size());
}

int main(){
    int n;
    cin>>n;
    vector<string>v;
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        v.push_back(s);
    }
    sort(v.begin(),v.end(),Cmp);
    int flag=0;
    for(int i=0;i<n-1;i++){
        string first=v[i];
        string second=v[i+1];
        if(second.find(first)==string::npos){
            flag=1;
            break;
        }
    }
    if(flag){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
        for(int i=0;i<n;i++){
            cout<<v[i]<<endl;
        }
        cout<<endl;
    }
}