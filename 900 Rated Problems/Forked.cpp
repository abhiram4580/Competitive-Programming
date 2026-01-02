#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int k1,k2;
        cin>>k1>>k2;
        int q1,q2;
        cin>>q1>>q2;
        int d1[8]={a,-a,a,-a,b,-b,b,-b};
        int d2[8]={b,-b,-b,b,a,-a,-a,a};
        set<pair<int,int>>s;
        for(int i=0;i<8;i++){
            int x=k1+d1[i];
            int y=k2+d2[i];
            s.insert({x,y});
        }
        int total=0;
        for(int i=0;i<8;i++){
            int x=q1+d1[i];
            int y=q2+d2[i];
            if(s.find({x,y})!=s.end()){
                total++;
            }
        }
        if(a==b){
            cout<<total/2<<endl;
        }
        else{
            cout<<total<<endl;
        }
    }
}