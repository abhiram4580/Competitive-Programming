#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    long long v=0;
    long long p=0;
    vector<int>a(n);
    unordered_map<int,int>mp;
    for(int i=0;i<n;i++){
        cin>>a[i];
        mp[a[i]]=i;
    }
    int q;
    cin>>q;
    vector<int>b(q);
    for(int i=0;i<q;i++){  
        cin>>b[i];
        v=v+(mp[b[i]]+1);
        p=p+(n-mp[b[i]]);

    }
    cout<<v<<" "<<p<<endl;
}