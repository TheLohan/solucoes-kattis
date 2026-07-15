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
    for(int i = 0; i < n; i++){
        int m = 0;
        cin >> m;
        vector<pair<double, double>> cordenadas(m);
        vector<array<double, 3>> arestas;
        for(int j = 0; j < m; j++){
            cin >> cordenadas[j].first >> cordenadas[j].second;
        }

        for(int k = 0; k < m; k++) {
            for(int l = k + 1; l < m; l++) {
                double dx = cordenadas[k].first - cordenadas[l].first;
                double dy = cordenadas[k].second - cordenadas[l].second;
                double df = sqrt(dx*dx + dy*dy);
                arestas.push_back({df, (double)k, (double)l});
            }
        }

            sort(arestas.begin(), arestas.end());
            DSU dsu(m);
            double custo = 0; int usadas = 0;
            for(auto& [p, u, v] : arestas){
                if(dsu.unite(u, v)){
                    custo += p;
                    usadas++;
                }
            }
            
            if(i == n-1){
                cout << fixed<<setprecision(2) << custo << endl;
            }
            else
                cout << fixed<<setprecision(2) << custo << endl << endl;

    }
    





    // int n = 0;
    // cin >> n;
    // if (n <= 0) return 0;
    // vector<array<long long, 3>> arestas;
    // vector<vector<int>> distances(n, vector<int>(n));
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < n; j++){
    //         cin >> distances[i][j];
    //     }
    // }
    // for(int i = 0; i < n; i++){
    //     for(int j = i + 1; j < n; j++){
    //         arestas.push_back({distances[i][j], i, j});
    //     }
    // }
    // sort(arestas.begin(), arestas.end());
    // DSU dsu(n);
    // long long custo = 0; int usadas = 0;
    // for(auto& [p, u, v] : arestas){
    //     if(dsu.unite(u, v)){
    //         custo += p;
    //         usadas++;
    //         cout << u+1 << " " << v+1 << endl;
    //     }
    // }
    return 0;
}