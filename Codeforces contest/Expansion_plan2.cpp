#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        int x,y;
        cin>>n>>x>>y;
        
        
        string s;
        cin>>s;
        int c4=0;
        int c8=0;
        x=abs(x);
        y=abs(y);
        for(int i=0;i<n;i++){
            if(s[i]=='4'){
                c4++;
            }
            else{
                c8++;
            }
        }
        if(x+y>c4+c8*2){
            cout<<"No"<<endl;
        }
        else if(x>c4+c8){
            cout<<"No"<<endl;
        }
        else if(y>c4+c8){
            cout<<"No"<<endl;
        }
        else{
            cout<<"Yes"<<endl;
        }
        
    }
}