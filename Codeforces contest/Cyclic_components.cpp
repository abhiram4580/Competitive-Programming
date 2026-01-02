#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> vis(n + 1, 0);
    int cycleComponents = 0;

    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            queue<int> q;
            q.push(i);
            vis[i] = 1;

            vector<int> comp;
            comp.push_back(i);

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                for (int v : adj[u]) {
                    if (!vis[v]) {
                        vis[v] = 1;
                        q.push(v);
                        comp.push_back(v);
                    }
                }
            }

            // Check if this component is a cycle
            bool isCycle = true;

            // A cycle must have >= 3 nodes
            if (comp.size() < 3) {
                isCycle = false;
            }

            // Every vertex must have degree 2
            for (int v : comp) {
                if (adj[v].size() != 2) {
                    isCycle = false;
                    break;
                }
            }

            if (isCycle)
                cycleComponents++;
        }
    }

    cout << cycleComponents << "\n";
    return 0;
}
