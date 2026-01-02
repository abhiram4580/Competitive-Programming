#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int l,a,b;
        cin>>l>>a>>b;
        set<int>s;
        int x=a+b;
        int maxi=0;
        x=x%l;
        s.insert(x);

        while(true){
            x=(x+b)%l;
            maxi=max(maxi,x);
            if(s.find(x)!=s.end()){
                break;
            }
        }
        cout<<maxi<<endl;
    }
}