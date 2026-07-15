#include <bits/stdc++.h>

using namespace std;

struct Livro{
    int pgs;
    string nome;

    bool operator<(const Livro& obj) const {
        return this->nome > obj.nome;
    }
};


int main() {
    int n, m, k;
    cin >> n >> m >> k;  
    vector<pair<long long, Livro>> w;
    priority_queue<Livro> r;
    Livro je = {k, "Jane Eyre"};
    r.push(je);
    for(int i = 0; i < n; i++) {
        string s;
        int pgs;
        cin >> ws; 
        getline(cin, s, '"'); 
        getline(cin, s, '"');
        cin >> pgs;
        Livro b = {pgs, s};
        r.push(b);
    } 
    for(int j = 0; j < m; j++){
        int pgs;
        long long min;
        string s;
        cin >> ws; 
        cin >> min;
        getline(cin, s, '"'); 
        getline(cin, s, '"');
        cin >> pgs;
        Livro b = {pgs, s};
        pair<int, Livro> c = {min, b};
        w.push_back(c);
    }

    sort(w.begin(), w.end());

    long long minCount = 0;
    int proximo_amigo = 0;

    while(!r.empty()){
        Livro l = r.top();
        r.pop();
        minCount += l.pgs;

        if(l.nome == "Jane Eyre") {
            cout << minCount << endl;
            return 0; 
        }

        while(proximo_amigo < w.size() && w[proximo_amigo].first <= minCount) {
            r.push(w[proximo_amigo].second); 
            proximo_amigo++; 
        }
    }

    return 0;
}
