#include <iostream>
#include <cmath>
#define PI 3.141592654
using namespace std;

int main() {
    int a, b;

    while (cin >> a >> b) {
        if (a == 0 && b == 0) {
            break;
        }

        int result = a / b;
        int resto = a % b;

        cout << result << " " << resto << " / " << b << endl;

    }
    return 0;
}