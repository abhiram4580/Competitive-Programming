#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>x(n);
        vector<int>y(n);
        for(int i=0;i<n;i++){
            int k,l;
            cin>>k>>l;
            x[i]=k;
            y[i]=l;
        }
        if(n%2==1){
            cout<<1<<endl;
            continue;
        }
        sort(x.begin(),x.end());
        sort(y.begin(),y.end());
        long long x1=x[n/2];
        long long x2=x[(n-1)/2];
        long long y1=y[n/2];
        long long y2=y[(n-1)/2];
        long long count1=abs(x1-x2)+1;
        long long count2=abs(y1-y2)+1;
        cout<<count1*count2<<endl;

    }
}