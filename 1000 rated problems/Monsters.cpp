#include<iostream>
#include<bits/stdc++.h>
using namespace std;

struct Comp {
    bool operator()(pair<int,int> a, pair<int,int> b) const {
        if (a.first == b.first)
            return a.second > b.second;  // smaller second = lower priority
        return a.first < b.first;        // larger first = lower priority
    }
};






int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        priority_queue<pair<int,int>, vector<pair<int,int>>, Comp> pq;
        vector<int>a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
            pq.push({a[i],i});
        }
        vector<int>ans;
        while(pq.empty()==false){
            auto it=pq.top();
            pq.pop();
            int x=it.first;
            int y=it.second;
            if(x>k){
                x=x-k;
                pq.push({x,y});
            }
            else{
              ans.push_back(y+1);
            }
        }
        for(int i=0;i<ans.size();i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
}