#include <bits/stdc++.h>

using namespace std;

int main() {
    double calPorGrama[5] = {9, 4, 4, 4, 7};

    double totalCal = 0, gorduraCal = 0;
    bool temTestCase = false;

    string token;
    int campo = 0;

    double conhecidaCal = 0;
    double conhecidaGordura = 0;
    double somaPct = 0;
    double pctGordura = 0;
    bool gorduraEhPct = false;

    while (cin >> token) {
        if (token == "-") {
            if (temTestCase) {
                double pct = (totalCal > 0) ? (gorduraCal * 100.0 / totalCal) : 0.0;
                cout << (long long)floor(pct + 0.5) << "%" << endl;
                totalCal = 0;
                gorduraCal = 0;
                temTestCase = false;
                campo = 0;
            } else {
                break;
            }
            continue;
        }

        temTestCase = true;

        int qtd = 0;
        int k = 0;
        while (k < (int)token.size() && token[k] >= '0' && token[k] <= '9') {
            qtd = qtd * 10 + (token[k] - '0');
            k++;
        }
        char unidade = token[k];

        if (unidade == 'g') {
            double c = qtd * calPorGrama[campo];
            conhecidaCal += c;
            if (campo == 0) conhecidaGordura += c;
        } else if (unidade == 'C') {
            conhecidaCal += qtd;
            if (campo == 0) conhecidaGordura += qtd;
        } else {
            somaPct += qtd;
            if (campo == 0) {
                gorduraEhPct = true;
                pctGordura = qtd;
            }
        }

        campo++;

        if (campo == 5) {
            double totalLinha = (somaPct > 0)
                ? (100.0 * conhecidaCal / (100.0 - somaPct))
                : conhecidaCal;
            double gorduraLinha = gorduraEhPct
                ? (pctGordura / 100.0) * totalLinha
                : conhecidaGordura;

            totalCal += totalLinha;
            gorduraCal += gorduraLinha;

            campo = 0;
            conhecidaCal = 0;
            conhecidaGordura = 0;
            somaPct = 0;
            pctGordura = 0;
            gorduraEhPct = false;
        }
    }

    return 0;
}
