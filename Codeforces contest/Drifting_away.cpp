#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n=s.size();
        int flag=0;
        if(n==1){
            cout<<"1"<<endl;
            continue;
        }
        if(s[0]=='>' || s[n-1]=='<'){
            cout<<"-1"<<endl;
            continue;
        }
        for(int i=0;i<n-1;i++){
            if((s[i]=='*' && s[i+1]=='<') || (s[i]=='>' && s[i+1]=='*')){
                flag=1;
                break;
            }
            else if(s[i]=='>' && s[i+1]=='<'){
                flag=1;
                break;
            }
            else if(s[i]=='*' && s[i+1]=='*'){
                flag=1;
                break;
            }
        }

       if(flag){
        cout<<-1<<endl;
        continue;
       }
       int prefix=0;
       int suffix=0;
       for(int i=0;i<n;i++){
        if(s[i]=='<' || s[i]=='*'){
              prefix++;
        }
        else{
            break;
        }

       }

       for(int i=n-1;i>=0;i--){
 if(s[i]=='>' || s[i]=='*'){
       suffix++;
 }
 else{
     break;
 }
 
}
cout<<max(suffix,prefix)<<endl;



    }
}