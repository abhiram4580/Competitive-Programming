#include<iostream>
#include<bits/stdc++.h>
using namespace std;


int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int count=0;
        int l=a[0]-x;
        int r=a[0]+x;
        for(int i=1;i<n;i++){
            int li=a[i]-x;
            int ri=a[i]+x;
            int newL=max(li,l);
            int newR=min(ri,r);
            if(newL<=newR){
                l=newL;
                r=newR;
            }
            else{
                l=li;
                r=ri;
                count++;
            }
        }
        cout<<count<<endl;

    }
}