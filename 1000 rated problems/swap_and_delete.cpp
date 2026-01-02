#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n=s.size();
        int c0=0;
        int c1=0;
        for(int i=0;i<n;i++){
            if(s[i]=='0'){
                c0++;
            }
            else{
                c1++;
            }
        }
        int i=0;
        int ans=0;
        for(i=0;i<n;i++){

            if(s[i]=='0' && c1>0){
                c1--;
            }
            else if(s[i]=='1' && c0>0){
                c0--;
            }
             else{
                
                 break;
 }
        }
        cout<<n-i<<endl;
    }
}