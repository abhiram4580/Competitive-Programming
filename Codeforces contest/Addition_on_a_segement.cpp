#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>b(n);
        int sum=0;
        int pos=0;
        for(int i=0;i<n;i++){
            cin>>b[i];
            sum=sum+b[i];
            if(b[i]>0){
                pos++;
            }
        }
        int ans=min(pos,sum-(n-1));
        cout<<ans<<endl;




    }
}