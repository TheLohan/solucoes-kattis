#include <bits/stdc++.h>
using namespace std;
const long long INF = 1e18;

int main() {
    int floors, start, goal, up, down;
    cin >> floors >> start >> goal >> up >> down;
    vector<vector<pair<int, int>>> adj(floors+1);
    for (int i = 1; i <= floors; i++) {
        if (i + up <= floors) {
            adj[i].push_back({i+up, 1});
        }
        if (i - down >= 1) {
            adj[i].push_back({i-down, 1});
        }
    }
    vector<long long> dist(floors+1, INF);
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    dist[start] = 0;
    pq.push({0, start});
    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d > dist[u]) continue;
        for (auto [v, w] : adj[u]) {
            if(d + w < dist[v]) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }
    if (dist[goal] == INF) {
        cout << "use the stairs" << endl;
    } else {
        cout << dist[goal] << endl;
    }

}
    