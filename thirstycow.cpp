#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    cin >> n;
    int r = 0;
    for(int i = 0; i < n; i++){
        int wl;
        cin >> wl;
        if(wl > r){
            r = wl;
        }
    }
    cout << r << endl;
    return 0;
}
