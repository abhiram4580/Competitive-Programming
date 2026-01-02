#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k,q;
        cin>>n>>k>>q;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long consec=0;
        long long total=0;
        if(a[0]<=q){
            consec++;
        }
        for(int i=1;i<n;i++){
            if(a[i]>q){
               if(consec>=k){
                 total+=((consec-k+1)*(consec-k+2))/2;
                 
               }
               consec=0;
            }
            else{
                consec++;
            }
        }
        if(consec>=k){
            total+=((consec-k+1)*(consec-k+2))/2;
        }
        cout<<total<<endl;
    }
}