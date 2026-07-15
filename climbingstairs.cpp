#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n = 0, r = 0, k = 0, total = 0;
    cin >> n >> r >> k;
    int desk = k + abs(k - r);

    if (desk < n) {
        if ((n - desk) % 2 != 0) {
            total = n + 1 + r;
        }
        else {
            total = n + r;
        }
    }
    else {
        total = desk + r;
    }

    cout << total << endl;
}
