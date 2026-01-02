#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    int mod=1e9+7;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n),b(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end(),greater<int>());
        int start=0;
        int flag=0;
        long long ans=1;
        for(int i=0;i<n;i++){
            auto it=upper_bound(a.begin(),a.end(),b[i]);
            if(it==a.end()){
                flag=1;
                break;
            }
            int len=a.end()-it;
            len=len-start;
            if(len<=0){
                flag=1;
                break;
            }
            else{
                ans=(ans*len)%mod;
                start++;
            }
        }
        if(flag){
            cout<<0<<endl;
        }
        else{
            cout<<ans<<endl;
        }

    }
}