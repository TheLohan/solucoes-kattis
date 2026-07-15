#include <bits/stdc++.h>

using namespace std;

int main() {
    int p, t, ti = 0;
    string s;
    cin >> p >> t >> s;
    while(ti < t){
        if(ti > 0 && ti % p == 0){
            string novo = s;
            for(int i = 0; i < s.size() - 1; i++){
                if((s[i] == 'H' && s[i+1] == 'I') ){
                    novo[i] = 'I';
                }
                else if( (s[i] == 'I' && s[i+1] == 'H')){
                    novo[i+1] = 'I';
                }
            }
            s = novo;
        }
        ti++;
    }
    int hCount = 0;
    for(int i = 0; i < s.size(); i++){
        if(s[i] == 'H'){
            hCount++;
        }
    }
    if(hCount == 0){
        cout << "ALL INFECTED";

    } else 
        cout << "CURED";
    
    return 0;
}
