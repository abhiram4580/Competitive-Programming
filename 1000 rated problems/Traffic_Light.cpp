#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
      int n;
      char c;
      cin>>n>>c;
      string s;
      cin>>s;
      if(c=='g'){
        cout<<0<<endl;
        continue;
      }
      string tot=s+s;
      vector<int>ind;
      for(int i=0;i<n;i++){
          if(s[i]==c){
            ind.push_back(i);
          }
      }
      set<int>st;
      for(int i=0;i<2*n;i++){
        if(tot[i]=='g'){
            st.insert(i);
        }
      }
      int ans=INT_MIN;
      for(int i=0;i<ind.size();i++){
        int x=*st.upper_bound(ind[i]);
          ans=max(x-ind[i],ans);
      }
      cout<<ans<<endl;
    }
}