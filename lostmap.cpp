#include <bits/stdc++.h>
using namespace std;

struct DSU{
    vector<int> pai, rnk;
    DSU(int n): pai(n), rnk(n, 0){
        iota(pai.begin(), pai.end(), 0);
    }
    int find(int i){
        return pai[i] == i ? i : pai[i] = find(pai[i]);
    }
    bool unite(int a, int b){
        a = find(a);
        b = find(b);
        if(a == b) return false;
        if(rnk[a] < rnk[b]) swap(a, b);
        pai[b] = a;
        if(rnk[a] == rnk[b]) rnk[a]++;
        return true;
    }
};

int main() {
    int n = 0;
    cin >> n;
    if (n <= 0) return 0;
    vector<array<long long, 3>> arestas;
    vector<vector<int>> distances(n, vector<int>(n));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> distances[i][j];
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            arestas.push_back({distances[i][j], i, j});
        }
    }
    sort(arestas.begin(), arestas.end());
    DSU dsu(n);
    long long custo = 0; int usadas = 0;
    for(auto& [p, u, v] : arestas){
        if(dsu.unite(u, v)){
            custo += p;
            usadas++;
            cout << u+1 << " " << v+1 << endl;
        }
    }
    return 0;
}