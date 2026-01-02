#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long start=1,end=1;
        unordered_map<int,int>mp1,mp2;
        int ans=-1;
        for(int i=0;i<n-1;i++){
            int p1=0;
            int p2=0;
            
            for(int j=0;j<=i;j++){
               if(a[j]==2){
                 p1++;
               }
               
            }
            for(int k=i+1;k<n;k++){
                if(a[k]==2){
                    p2++;
                }
            }
            if(p1==p2){
                ans=i+1;
                break;
            }
        }
        cout<<ans<<endl;
    }
}