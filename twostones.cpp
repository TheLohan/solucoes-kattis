#include <iostream>

using namespace std;

int main() {
    int n = 0;
    cin >> n;
    if(n % 2 == 0) {
        cout << "Bob" << endl;
    } else {
        cout << "Alice" << endl;
    }
    
    return 0;
}