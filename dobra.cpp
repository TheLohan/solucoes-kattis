
#include <algorithm>
#include <cstring>
#include <iostream>

using namespace std;

string s;
long long memo[105][4][4][2];

long long solve(int pos, int v, int c, int l) {
    if (v == 3 || c == 3) {
        return 0;
    }

    if (pos == s.length()) {
        if (l == true) {
            return 1;
        }
        return 0;
    }

    if (memo[pos][v][c][l] != -1) {
        return memo[pos][v][c][l];
    }

    long long ans = 0;

    if (s[pos] == '_') {
        ans += 5LL * solve(pos+1, v+1, 0,l);
        ans += 1LL * solve(pos+1, 0, c+1, 1);
        ans += 20LL * solve(pos+1, 0, c+1, l);
    }
    else {
        if (s[pos] == 'A' || s[pos] == 'E' || s[pos] == 'I' || s[pos] == 'O' || s[pos] == 'U') {
            ans = solve(pos+1, v+1, 0, l);
        }
        else if (s[pos] == 'L' ) {
            ans = solve(pos+1, 0, c+1, 1);
        }
        else {
            ans = solve(pos+1, 0, c+1, l);
        }
    }

    return memo[pos][v][c][l] = ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    if (cin >> s) {
        memset(memo, -1, sizeof(memo));

        cout << solve(0, 0, 0, 0) << "\n";
    }
    return 0;
}