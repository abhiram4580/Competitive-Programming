#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        vector<int>a(n),b(n),c(n);
        for(int i=0;i<n;i++){
            cin>>a[i];

        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        for(int i=0;i<n;i++){
            cin>>c[i];
        }
        reverse(a.begin(),a.end());
        reverse(b.begin(),b.end());
        reverse(c.begin(),c.end());
        int flag=0;
        if((x&(x-1))==0){
            flag=2;
        }
        else if(x%2==0){
            flag=1;
        }
        else{
            flag=0;
        }

        while(a.size()>0 || b.size()>0 || c.size()>0){
             if(a.empty()==false)}{
                 
             }
        }




    }
}