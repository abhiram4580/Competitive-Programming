#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        if(n%k==0 || n%2==0){
            cout<<"Yes"<<endl;
            continue;
        }
        int istrue=0;
        int i=1;
        long long rem=n%k;
        if(rem%2==0){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }
    }
}