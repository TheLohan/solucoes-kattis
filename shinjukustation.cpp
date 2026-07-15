#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int timeToSeconds(const string& t) {
    int h = stoi(t.substr(0, 2));
    int m = stoi(t.substr(3, 2));
    int s = stoi(t.substr(6, 2));
    return h * 3600 + m * 60 + s;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, m;
    cin >> n >> m;
    vector<int> arrivals(n);
    for (int i = 0; i < n; ++i) {
        string t;
        cin >> t;
        arrivals[i] = timeToSeconds(t);
    }
    vector<int> departures(m);
    for (int i = 0; i < m; ++i) {
        string t;
        cin >> t;
        departures[i] = timeToSeconds(t);
    }
    int s;
    cin >> s;
    int min_transfer = -1;
    for (int arr : arrivals) {
        for (int dep : departures) {
            int diff = dep - arr;
            if (diff >= s) {
                if (min_transfer == -1 || diff < min_transfer) {
                    min_transfer = diff;
                }
            }
        }
    }

    cout << min_transfer << "\n";

    return 0;
}