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
        int e1=-1;
        int e2=-2;
        int flag=0;
        if(a[0]==1){
            cout<<a[0]<<" "<<a[1]<<endl;
            continue;
        }
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int mod=a[j]%a[i];
                if(mod%2==0){
                    flag=1;
                    e1=a[i];
                    e2=a[j];
                    break;
                }
            }
            if(flag){
                break;
            }
        }
        if(flag){
            cout<<e1<<" "<<e2<<endl;
            continue;
        }
        else{
            cout<<-1<<endl;
            continue;
        }
    }
}