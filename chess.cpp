#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int n;
    cin >> n;

    while (n--) {
        char c1, c2;
        int r1, r2;
        cin >> c1 >> r1 >> c2 >> r2;

        int x1 = c1 - 'A' + 1;
        int x2 = c2 - 'A' + 1;
        
        if ((x1 + r1) % 2 != (x2 + r2) % 2) {
            cout << "Impossible" << endl;
        }
        else if (x1 == x2 && r1 == r2) {
            cout << "0 " << c1 << " " << r1 << endl;
        }
        else if (abs(x1 - x2) == abs(r1 - r2)) {
            cout << "1 " << c1 << " " << r1 << " " << c2 << " " << r2 << endl;
        }
        else {
            bool achou = false;
            for (int i = 1; i <= 8 && !achou; i++) {
                for (int j = 1; j <= 8; j++) {
                    if (abs(x1 - i) == abs(r1 - j) && abs(x2 - i) == abs(r2 - j)) {
                        char midC = (char)(i + 'A' - 1);
                        cout << "2 " << c1 << " " << r1 << " " << midC << " " << j << " " << c2 << " " << r2 << endl;
                        achou = true;
                        break;
                    }
                }
            }
        }
    }
    return 0;
}