#include <iostream>
#include <string>
int main()
{
    std::string word = "";
    int number = 0;
    std::cin >> word; 
    std::cin >> number;
    for(int i = 0; i < number; i++){
        std::cout << word;
    }
    return 0;
}