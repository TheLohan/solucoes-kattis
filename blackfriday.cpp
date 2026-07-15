#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n = 0, q = 0, idx = 0;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    for (int i = 6; i >= 1; i--) {
        for (int j = 0; j < v.size(); j++) {
            if (v[j] == i) {
              q++;
                idx = j;
            }
            if (q > 1) {
                idx = 0;
            }
        }
        if (q == 1) {
            break;
        }
        q = 0;
    }
    if (q == 0) {
        cout << "none" << endl;
    }
    else
        cout << idx+1 << endl;
    return 0;
}