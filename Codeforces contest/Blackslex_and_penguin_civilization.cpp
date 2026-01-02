#include<iostream>
#include<bits/stdc++.h>
using namespace std;


bool Cmp(int a,int b){
    int x=__builtin_popcount(a);
    int y=__builtin_popcount(b);

    if(x==y){
        return a<b;
    }
    return x>y;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n ;
        cin>>n;
        vector<int>a;
        for(int i=0;i<=pow(2,n)-1;i++){
            a.push_back(i);
        }
        sort(a.begin(),a.end(),Cmp);
        for(int i=0;i<a.size();i++){
            cout<<a[i]<<" ";
        }
        cout<<endl;
        
    }
}