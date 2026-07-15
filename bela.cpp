#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n = 0, sum = 0;
    char b, np, num;
    map<char,pair<int, int>> mp;
    mp['A'] = {11,11};
    mp['K'] = {4,4};
    mp['Q'] = {3,3};
    mp['J'] = {20,2};
    mp['T'] = {10,10};
    mp['9'] = {14,0};
    mp['8'] = {0,0};
    mp['7'] = {0,0};

    cin >> n >> b;
    for (int i = 0; i < 4*n; i++) {
        cin >>  num >> np;
        auto[x,y] = mp[num];
        if (np == b) {
            sum += x;
        }
        else {
            sum += y;
        }
    }
    cout << sum << endl;
}
