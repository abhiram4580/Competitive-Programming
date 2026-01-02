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
        int min_idx=0;
        int found=0;
        for(int j=1;j<n-1;j++){
            if(a[j]>a[min_idx] && a[j]>a[j+1]){
                cout<<"Yes"<<endl;
                cout<<min_idx+1<<" "<<j+1<<" "<<j+2<<endl;
                found=1;
                break;
            }
            if(a[j]<a[min_idx]){
                min_idx=j;
            }
        }
        if(!found){
            cout<<"No"<<endl;
        }
    }
}