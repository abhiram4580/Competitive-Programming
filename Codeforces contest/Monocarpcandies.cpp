#include<iostream>
#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        if(n%3==0){
            cout<<0<<endl;
        }
        else{
            int x=n/3;
            cout<<((x+1)*3)-n<<endl;
        }
    }
}
