#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    std::cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int ind=-1;
        for(int i=0;i<n;i++){
            if(a[i]==1){
               ind=i+1;
            }
        }
        if(ind!=-1){
            ind=ind+n;
          
        }
        int ans=-1;
        for(int i=n-2;i>=0;i--){
            int x=__gcd(a[n-1],a[i]);
            if(x==1){
                ans=n+i+1;
                break;
            }
        }
        cout<<max(ans,ind+n)<<endl;
    }
}