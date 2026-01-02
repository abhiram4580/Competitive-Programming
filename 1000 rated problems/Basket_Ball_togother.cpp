#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
   
   
   
        long long n,d;
        cin>>n>>d;
        vector<long long>arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        long long left=0;
        int right=n-1;
        int count=0;
        while(right>=left){
            int x=d/arr[right];
            x=x+1;
            if(right-left+1>=x){
                right--;
                left=left+(x-1);
                count++;
            }
            else{
                break;
            }
        }
        cout<<count<<endl;
    }
