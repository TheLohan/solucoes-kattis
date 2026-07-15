#include <bits/stdc++.h>
using namespace std;

int n = 0;
vector<int> v;
int memo[100000][2];


int dp(int t, bool skp_ant){
    if(t == n)
        return 0;
    
    if(skp_ant == true)
        return dp(t+1, false) + v[t];
    else if(memo[t][skp_ant] == -1)
        memo[t][skp_ant] = min(dp(t+1, false) + v[t], dp(t+1, true));

    return memo[t][skp_ant];

}

int main(){
    cin >> n;
    v.resize(n);
    

    memset(memo, -1, sizeof(memo));

    for(int i = 0; i < n; i++)
        cin >> v[i];

    int min = dp(0, false);
    cout << min << endl;

    return 0;
}