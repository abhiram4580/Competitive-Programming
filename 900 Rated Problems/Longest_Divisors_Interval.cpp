#include<iostream>
#include<bits/stdc++.h>
using namespace std;


int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        int x=1;
        int count=1;
        int flag=0;
        while(n%x==0){
            x++;
        }
        cout<<x-1<<endl;

    }
}