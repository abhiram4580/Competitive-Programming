#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a==b){
            cout<<0<<" "<<0<<endl;
            continue;
        }
        else{
            cout<<abs(a-b)<<" ";
        }
        long long g=abs(a-b);
        long long mini=min(a,b);
        long long ans=mini%g;
        cout<<min(ans,g-ans)<<endl;

    }
}