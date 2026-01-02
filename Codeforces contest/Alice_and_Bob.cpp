#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
       
       
       
            int n,a;
            cin>>n>>a;
            vector<int>v(n);
            for(int i=0;i<n;i++){
                cin>>v[i];
            }
            int greater=0,equal=0,lower=0;
            for(int i=0;i<n;i++){
                if(v[i]==a){
                    equal++;
                }
                else if(v[i]>a){
                    greater++;
                }
                else{
                    lower++;
                }
            }
            if(lower==greater){
                cout<<a+1<<endl;
            }
            else if(lower>greater){
                cout<<a-1<<endl;
            }
            else if(lower<greater){
                cout<<a+1<<endl;
            }
        }
    }
