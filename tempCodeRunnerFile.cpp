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
        int mini=INT_MAX;
        for(int i=0;i<n;i++){
            cin>>a[i];
            mini=min(mini,a[i]);
        }
        int flag=0;
        sort(a.begin(),a.end());
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                
                    int x=__gcd(a[i],a[j]);
                    if(x>n){
                        flag=1;
                        break;
                    }
                
            }
            if(flag){
                break;
            }
        }
        if(flag){
            cout<<"No"<<endl;
            continue;
        }
        cout<<"yes"<<endl;
    }
}