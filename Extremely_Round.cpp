#include<iostream>
#include<bits/stdc++.h>
using namespace std;


bool IsExtremelyRound(long long n){
    int count=0;
    string x=to_string(n);
    for(char c:x){
        if(c!='0'){
            count++;
        }
        if(count>1){
            return false;
        }
    }
    return true;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int total=0;
        for(int i=1;i<=n;i++){
           if(IsExtremelyRound(i)){
            total++;
           }
        }
        cout<<total<<endl;
    }
}