#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    int sum=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        sum=sum+a[i];
    }
    int rem=sum%(n+1);
    int safe=0;
    for(int i=1;i<=5;i++){
        int c=sum+i;
        if((sum+i)%(n+1)!=1){
            safe++;
        }
    }
    cout<<safe<<endl;
}