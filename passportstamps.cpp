#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n = 0;
    long long p = 0;

    cin >> n >> p;

    long long sum = 0;

    for (int i = 0; i < n; i++) {
        long long c = 0;
        cin >> c;

        long long rem = p - sum;

        if (rem <= 0) {
            cout << i << "\n";
            return 0;
        }

        long long blocos = i + 1;

        long long maiorBlocoPossivel = (rem + blocos - 1) / blocos;

        if (c - 1 >= maiorBlocoPossivel) {
            cout << i << "\n";
            return 0;
        }

        sum += c;
    }

    cout << n << "\n";
    return 0;
}