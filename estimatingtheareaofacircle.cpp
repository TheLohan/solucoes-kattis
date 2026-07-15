#include <iostream>
#include <cmath>
#define PI 3.141592654
using namespace std;

int main() {
    int m, c;
    double r;

    while (cin >> r >> m >> c) {
        if (r == 0 && m == 0 && c == 0) {
            break;
        }

        double areaCircReal = PI*r*r;
        double areaCircEst = static_cast<double>(c)/m;
        double areaSqr = (2 * r)*(2 * r);
        double areaExp = areaSqr*areaCircEst;

        cout << areaCircReal << " " << areaExp << endl;

    }
    return 0;
}