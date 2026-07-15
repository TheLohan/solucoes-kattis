#include <iostream>
#include <bits/stdc++.h>
#include <vector>

using namespace std;

int main()
{
    int n = 0;
    int count = 0;
    long s = 0;
    vector<int> bits;
    bits.resize(32);
    
    cin >> n;
    
    int divisao = n;
    int i = 0;
    
    while(divisao != 1){
      bits[i] = divisao % 2;
      divisao = divisao / 2;
      i++;
    }
    
    bits[i] = 1;
    
    for(int j = bits.size(); j >= 0; j--){
      if(bits[j] == 1){
        s += 1 << count;
      }
      if(s > 0){
        count++;
      }

    }
    std::cout << s << std::endl;
    return 0;
}