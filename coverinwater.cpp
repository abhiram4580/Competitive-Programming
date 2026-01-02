#include<iostream>
#include<bits/stdc++.h>
using namespace std;


int func(int n,string s){
    int cd=0;
    int ch=0;
    int i=0;
    int totald=0;
    int maxd=0;
    while(i<n){
       if(s[i]=='#'){
          cd=0;
          
       }
       else{
          cd++;
          maxd=max(cd,maxd);
          totald++;
       }
       i++;
    }
    if(maxd>2){
        return 2;
    }
    return totald;

}


int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int ans=func(n,s);
        cout<<ans<<endl;
    }
}