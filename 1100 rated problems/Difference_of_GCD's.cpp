#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,l,r;
        cin>>n>>l>>r;
        vector<long long>ans;
        for(int i=0;i<n;i++){

            int rem=l%(i+1);
            if(rem==0){
                ans.push_back(l);
            }
            else{
                ans.push_back(l+((i+1)-rem));
            }
        }
        int flag=0;
        for(int i=0;i<n;i++){
            if(ans[i]>r || ans[i]<l){
               flag=1;
               break;
            }
        }
        if(flag){
            cout<<"No"<<endl;
        }
        else{
            cout<<"Yes"<<endl;
            for(int i=0;i<n;i++){
                cout<<ans[i]<<" ";
            }
            cout<<endl;
        }
    }
}