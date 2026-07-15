#include <bits/stdc++.h> 
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int sz = 0;
    vector<int> cards;

    cin >> sz;
    for (int i = 0; i < sz; ++i) {
        int c;
        cin >> c;
        cards.push_back(c);
    }

    stack<int> stk;

    for (auto c : cards) {
        if (stk.empty() || ((c+stk.top()) % 2) != 0) {
            stk.push(c);
        }
        else {
            stk.pop();
        }
    }

    cout << stk.size() << endl;
    return 0;
}