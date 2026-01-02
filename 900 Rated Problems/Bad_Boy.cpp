#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, m, i, j;
        cin >> n >> m >> i >> j;

        if(n == 1 && m == 1 && i == 1 && j == 1){
            cout << 1 << " " << 1 << " " << 1 << " " << 1 << endl;
            continue;
        }

        if(n == 1){
            cout << 1 << " " << 1 << " " << 1 << " " << m << endl;
            continue;
        }

        if(m == 1){
            cout << 1 << " " << 1 << " " << n << " " << 1 << endl;
            continue;
        }

        int diff1 = abs(n - i) + abs(m - j); 
        int diff2 = abs(n - i) + abs(1 - j);
        int diff3 = abs(1 - i) + abs(m - j); 
        int diff4 = abs(1 - i) + abs(1 - j); 

        
        if(diff1 >= diff2 && diff1 >= diff3 && diff1 >= diff4){
            cout << 1 << " " << 1 << " " << n << " " << m << endl;
        }
        else if(diff2 >= diff1 && diff2 >= diff3 && diff2 >= diff4){
            cout << 1 << " " << m << " " << n << " " << 1 << endl;
        }
        else if(diff3 >= diff1 && diff3 >= diff2 && diff3 >= diff4){
            cout << n << " " << 1 << " " << 1 << " " << m << endl;
        }
        else{
            cout << n << " " << m << " " << 1 << " " << 1 << endl;
        }
    }
    return 0;
}
