#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while(T--){
        int n, m;
        cin >> n >> m;

        vector<int> a(n);
        vector<int> b(m), c(m);

        for(int &x : a) cin >> x;
        for(int &x : b) cin >> x;
        for(int &x : c) cin >> x;

        // ---- SPLIT MONSTERS INTO STAGE 1 AND STAGE 2 ----
        vector<pair<int,int>> stage1;  // monsters with c > 0
        vector<int> stage2;            // monsters with c = 0

        for(int i = 0; i < m; i++){
            if(c[i] > 0)
                stage1.push_back({b[i], c[i]}); // (life, reward)
            else
                stage2.push_back(b[i]);         // only life
        }

        // ---- SORT STAGE 1 BY LIFE b ASCENDING ----
        sort(stage1.begin(), stage1.end(),
             [](auto &x, auto &y){
                 return x.first < y.first;
             });

        // MIN-HEAP FOR AVAILABLE SWORDS
        priority_queue<int, vector<int>, greater<int>> heap;

        for(int x : a)
            heap.push(x);

        // bucket for swords that cannot kill stage1 monsters
        vector<int> leftover;

        int killed = 0;

        // ---- STAGE 1 ----
        for(auto &[life, reward] : stage1){

            // Take smallest sword that can kill current monster
            while(!heap.empty() && heap.top() < life){
                leftover.push_back(heap.top());
                heap.pop();
            }

            if(heap.empty()) break; // cannot kill more in stage1

            int sword = heap.top();
            heap.pop();

            // kill monster
            int newDamage = max(sword, reward);
            heap.push(newDamage);

            killed++;
        }

        // ---- COLLECT ALL SWORDS FOR STAGE 2 ----
        vector<int> swords;
        while(!heap.empty()){
            swords.push_back(heap.top());
            heap.pop();
        }
        for(int x : leftover) swords.push_back(x);

        // ---- STAGE 2 ----
        // use the smallest sword to kill the smallest monster
        sort(swords.begin(), swords.end());
        sort(stage2.begin(), stage2.end());

        int i = 0, j = 0;
        while(i < (int)swords.size() && j < (int)stage2.size()){
            if(swords[i] >= stage2[j]){
                killed++;
                i++;
                j++;
            } else {
                i++;
            }
        }

        cout << killed << "\n";
    }
}
