#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;
    vector<int>a(n);
    deque<int>dq;
    for(int i=0;i<n;i++){
        cin>>a[i];
        dq.push_back(a[i]);
    }
    int count=0;
    while(dq.empty()==false){

        if( dq.front()<=k){
            dq.pop_front();
            count++;
        }
       else if(dq.back()<=k){
            dq.pop_back();
            count++;
        }
        else{
            break;
        }

    }
    cout<<count<<endl;

}