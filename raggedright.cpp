#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    string a;
    vector<int> tam;
    int n = 0;
    int score = 0;
    while (getline(cin, a)) {
        if (a.empty()) {
            break;
        }
        if (a.length() > n) {
            n = a.length();
        }
        tam.push_back(a.length());
    }

    for (int i = 0; i < tam.size() - 1; i++) {
        if (tam[i] != n) {
            score += pow((n - tam[i]), 2);
        }
    }

    cout << score << endl;
    return 0;
}