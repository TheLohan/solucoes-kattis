#include <iostream>
#include <string>
using namespace std;

int main() {
    int n = 0;
    string s = "";

    cin >> n;
    for(int i = 0; i < n; i++) {
        int sum = 0;
        cin >> s;
        if(s == "P=NP"){
            cout << "skipped" << endl;
        } else {
            int a, b;
            sscanf(s.c_str(), "%d+%d", &a, &b);
            cout << a + b << endl;
        }
    }
    
    return 0;

}