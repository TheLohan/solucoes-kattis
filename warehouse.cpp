#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t; 
    while (t--) {
        int n;
        cin >> n;
        unordered_map<string, int> tc;
        while (n--) {
            string nm;
            int qtd;
            cin >> nm >> qtd;
            tc[nm] += qtd; 
        }
        vector<pair<string, int>> st(tc.begin(), tc.end());
        sort(st.begin(), st.end(), [](const pair<string, int>& a, const pair<string, int>& b) {
            if (a.second != b.second) {
                return a.second > b.second;
            }
            return a.first < b.first;
        });
        cout << st.size() << "\n";
        for (const auto& item : st) {
            cout << item.first << " " << item.second << "\n";
        }
    }
    return 0;
}