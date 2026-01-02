#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
      int n;
      cin>>n;
      vector<int>a(n);
      for(int i=0;i<n;i++){
        cin>>a[i];
      }
      int start=0;
      int end=n-1;
      long long left=a[0];
      long long right=a[n-1];
      long long ans=0;
      while(start<end){
         if(left==right){
            ans=(start+1)+(n-end);
         }
         if(left>=right){
             end--;
             if(end<start){
                break;
             }
             right=right+a[end];
         }
         else{
            start++;
            if(end<start){
                break;
            }
            left=left+a[start];
         }
      }
      cout<<ans<<endl;
    }
}