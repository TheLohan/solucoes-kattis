#include <iostream>
#include <string>

using namespace std;

int main() {
    string str = "";
    cin >> str;
    for (char c : str)
    {
        if (c == 'B')
        {
            cout << "(ooo)";
        }
        else{
            cout << c;
        }
    }
    
    return 0;
}