#include <iostream>
#include <cmath>

using namespace std;

int main() {
    long long n1, n2;
    while (cin >> n1 >> n2) {
        long long r = abs((n1 - n2));
        cout << r << endl;
    }
    return 0;
}