#include <iostream>

using namespace std;

int main() {
    int n = 0;
    int box = 0;
    int s = 0, m = 0, l = 0, qtd = 0;
    char size = ' ';

    cin >> n;
    for(int i = 0; i < n; i++) {
        cin >> size;
        cin >> qtd;
        if(size == 'S') {
            s += qtd;
        } else if(size == 'M') {
            m += qtd;
        } else {
            l += qtd;
        }
    }
    box = (s + 5)/6 + (m + 7)/8 + (l + 11)/12;
    cout << box << endl;
    return 0;

}