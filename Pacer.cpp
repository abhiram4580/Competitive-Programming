#include<iostream>
#include<bits/stdc++.h>
using namespace std;

long func(int n,int m,vector<int>a,vector<int>b){
    long  initmin=0;
    long initpos=0;
    long total=0;
    for(int i=0;i<n;i++){
        int diffmin=a[i]-initmin;
        if(diffmin%2 && initpos==b[i]){
            total=total+diffmin-1;
        }
        else if(diffmin%2==0 && initpos!=b[i]){
            total=total+diffmin-1;
        }
        else{
            total=total+diffmin;
        }
        initpos=b[i];
        initmin=a[i];
    }
    if(initmin!=m){
        total=total+abs(m-initmin);
    }
    return total;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<int>a(n);
        vector<int>b(n);
        for(int i=0;i<n;i++){
            cin>>a[i]>>b[i];
        }
        long ans=func(n,m,a,b);
        cout<<ans<<endl;

    }

}