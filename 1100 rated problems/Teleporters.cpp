#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,c;
        cin>>n>>c;
        vector<long long>v(n);
        for(long long i=0;i<n;i++){
            cin>>v[i];
        }
        priority_queue<long long,vector<long long>,greater<long long>>pq;
        for(int i=0;i<n;i++){
            pq.push(v[i]+i+1);
        }
        long long count=0;
        while(pq.empty()==false){
            int x=pq.top();
            pq.pop();
            if(c>=x){
                c=c-x;
                count++;
            }
            else{
                break;
            }
        }
        cout<<count<<endl;
    }
}