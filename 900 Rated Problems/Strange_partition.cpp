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
        long long sum=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            sum=sum+a[i];
        }
        long long maxi=0;
        long long mini=0;
        for(int i=0;i<n;i++){
            long long  k=a[i]/x;
            if(a[i]%x!=0){
                 k++;
            }
            maxi=maxi+k;
        }
        long long  l=sum/x;
        if(sum%x!=0){
           l++;
        }
        mini=l;
        cout<<mini<<" "<<maxi<<endl;

    }
}