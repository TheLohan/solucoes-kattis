#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    vector<int> v(3, 0);
    int sum = 0;

    cin >> s;
    for (auto c : s) {
        if (c == 'T') {
            v[0]++;
        } else if (c == 'C') {
            v[1]++;
        } else if (c == 'G') {
            v[2]++;
        }
    }

    for (int j = 0; j < v.size(); j++) {
        sum += v[j] * v[j];
    }

    int sevens = min({v[0], v[1], v[2]});
    sum += sevens * 7;
    cout << sum << "\n";
    return 0;
}