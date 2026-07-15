#include <bits/stdc++.h>
using namespace std;
const long long INF = 1e18;

void findTopoSort(int node, vector<int>& vis, vector<vector<int>>& adj, stack<int>& st) {
    vis[node] = 1;
    for (int it : adj[node]) {
        if (!vis[it]) {
            findTopoSort(it, vis, adj, st);
        }
    }
    st.push(node);
}

void dfs(int node, vector<int>& vis, vector<vector<int>>& adj) {
    vis[node] = 1;
    for (int it : adj[node]) {
        if (!vis[it]) {
            dfs(it, vis, adj);
        }
    }
}

int topoSort(vector<vector<int>>& adj) {
    int n = adj.size();
    stack<int> st;
    vector<int> vis(n, 0);

    for (int i = 1; i < n; i++) {
        if (!vis[i]) {
            findTopoSort(i, vis, adj, st);
        }
    }

    fill(vis.begin(), vis.end(), 0);
    int count = 0;
    while (!st.empty()) {
        int node = st.top();
        st.pop();
        if (!vis[node]) {
            count++;
            dfs(node, vis, adj);
        }
    }
    return count;
}

int main() {
    
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        vector<vector<int>> adj(n+1);
        while(m--){
            int u, v;
            cin >> u >> v;
            adj[u].push_back(v);
        }
        
        cout << topoSort(adj) << endl;
    }

}