#include<iostream>
#include<bits/stdc++.h>
using namespace  std;


int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        long long k;
        cin>>n>>k;
        string s;
        cin>>s;
        long long top=0;
        long long bottom=0;
        long long both=0;
        if(n==k){
            string ans="";
            for(int i=0;i<n;i++){
                cout<<"-";
            }
            cout<<endl;
            continue;
        }
        for(auto c:s){
            if(c=='1'){
                bottom+=1;

            }
            else if(c=='0'){
                top+=1;
            }
            else{
                both+=1;
            }
        }

        string ans="";
        long long maxtop=top+both;
        long long maxbot=bottom+both;
        for(int i=1;i<=n;i++){
            if((i<=top) || (i>n-bottom) || (n==both)){
                cout<<"-";
            }
            else if((i<=maxtop) || (i>n-maxbot)){
                cout<<"?";
            }
            else{
                cout<<"+";
            }
        }
        cout<<endl;
    }
}
