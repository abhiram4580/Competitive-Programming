#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
       
            
            
            
            
        
        sort(a.begin(),a.end());
        if(a[0]!=1){
    cout<<"No"<<endl;
    continue;
}
        vector<long long>prefix(n,0);
        prefix[0]=a[0];
        int flag=0;
        for(int i=1;i<n;i++){
            if(a[i]>prefix[i-1]){
                flag=1;
                 break;
            }
            else{
                prefix[i]=prefix[i-1]+a[i];
            }

        }
        if(flag){
            cout<<"No"<<endl;
        }
        else{
            cout<<"Yes"<<endl;
        }

    }
}