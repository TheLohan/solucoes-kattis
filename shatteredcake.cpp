#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int w = 0, n = 0, wN = 0, l = 0, area = 0;
    cin >> w;
    cin >> n;


    for (int i = 0; i < n; i++) {
        cin >> wN >> l;
        area += wN*l;
    }

    cout << area/w <<endl;
}

//Nota do Lohan: Area do retangulo total é base vezes altura, logo é só somar todas as areas dos pedaços e dividir pela altura