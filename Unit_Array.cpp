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
        int sum=0;
        int product=1;
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            cin>>a[i];
            sum=sum+a[i];
            product*=a[i];
            mp[a[i]]++;
        }
        if(product==1 && sum>=0){
            cout<<0<<endl;
        }
        else if(product==-1 && sum>=0){
            cout<<1<<endl;
        }
        else if(product==1 && sum<0){
            int x=abs(sum);
            if(x%2){
                int i=(x+1)/2;
                if(i%2){
                    cout<<i+1<<endl;
                }
                else{
                    cout<<i<<endl;
                }
            }
            else{
                int i=(x)/2;
                if(i%2){
                    cout<<i+1<<endl;
                }
                else{
                    cout<<i<<endl;
                }
            }
        }
        else if(product==-1 && sum<0){
              int x=abs(sum);
              if(x%2){
                int i=(x+1)/2;
                if(i%2){
                    cout<<i<<endl;
                }
                else{
                    cout<<i+1<<endl;
                }
              }
              else{
                int i=(x)/2;
                if(i%2){
                    cout<<i<<endl;
                }
                else{
                    cout<<i+1<<endl;
                }
              }
        }
        
    }
}