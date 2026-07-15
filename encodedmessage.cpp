#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n = 0;
    cin >> n;

    for(int t = 0; t < n; t++){
        string s;
        cin >> s;
        int l = ceil(sqrt(s.size()));
        vector<vector<char>> matrix(l, vector<char>(l, '0'));
        int count = 0;
        for(auto c : s){
            matrix[count/l][count%l] = c;
            count++;
        }
        for(int col = l - 1; col >= 0; col--){
            for(int row = 0; row < l; row++){
                cout << matrix[row][col];
            }
        }
        cout << '\n';
    }
    
    return 0;
}
