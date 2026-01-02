#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        vector<long long>a(n*k);
        for(int i=0;i<n*k;i++){
            cin>>a[i];
        }
        long long total=0;
        
        long long step=(n/2)+1;
        long long pos=n*k-step;
        for(int i=0;i<k;i++){
            total=total+a[pos];
            pos=pos-step;
        }
        cout<<total<<endl;
    }
}