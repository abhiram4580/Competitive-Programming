#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    int total=0;
    int count=0;
    for(int i=0;i<n;i++){
        if(s[i]=='x'){
            count++;
        }
        else{
            total+=max(0,count-2);
            count=0;
        }
    }
    total=total+max(0,count-2);
    cout<<total<<endl;
}