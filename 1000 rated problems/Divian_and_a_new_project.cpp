#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    long long t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long>a(n);
        for(long long i=0;i<n;i++){
            cin>>a[i];
        }
        long long pos=1;
        long long neg=-1;
        unordered_map<long long,long long>mp;
        priority_queue<pair<long long,long long>>pq;
        for(long long i=0;i<n;i++){
            pq.push({a[i],i});
        }
        bool flag=0;
        long long total=0;
        while(pq.empty()==false){
            auto [val,ind]=pq.top();
            pq.pop();
            if(!flag){
                mp[ind]=pos;
                pos++;
            }
            else{
                mp[ind]=neg;
                neg--;
            }
            flag=!flag;
        }
        for(long long i=0;i<n;i++){
            total=total+(2*abs(mp[i])*a[i]);
        }
        cout<<total<<endl;
        cout<<0<<" ";
        for(long long i=0;i<n;i++){
           cout<<mp[i]<<" ";
        }
        cout<<endl;
    }
}
