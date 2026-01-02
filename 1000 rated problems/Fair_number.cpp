#include<iostream>
#include<bits/stdc++.h>
using namespace std;

bool IsFair(long long x){
    string str=to_string(x);
    unordered_map<char,int>mp;
    for(int i=0;i<str.size();i++){
         mp[str[i]]++;
    }
    for(auto it:mp){
        int i=it.first-'0';
        if(i!=0){
            if(x%i!=0){
                return false;
            }
        }
    }
    return true;
}


int main(){
    ios::sync_with_stdio(false);   // FAST IO
    cin.tie(nullptr); 
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        if(n<=12){
            cout<<n<<endl;
            continue;
        }
        int flag=0;
        long long ans=-1;
        for(long long i=n;i<=1e18;i++){
            if(IsFair(i)){
                flag=1;
                ans=i;
                break;
            }
        }
        cout<<ans<<endl;

    }
}