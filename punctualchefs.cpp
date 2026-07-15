#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

struct S {
    long long i, t, c, f;
    char r;
};

bool f(const S& x, const S& y) {
    if (x.t != y.t) return x.t < y.t;
    return x.i < y.i;
}

bool g(const S& x, const S& y) {
    return x.i < y.i;
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    long long n, x;
    cin >> n >> x;
    
    vector<S> v(n);
    for (long long j = 0; j < n; j++) {
        v[j].i = j;
        cin >> v[j].t >> v[j].c;
    }
    
    sort(v.begin(), v.end(), f);
    
    queue<long long> a, b;
    long long p = 0, q = 0;
    
    for (long long j = 0; j < n; j++) {
        while (!a.empty() && a.front() <= v[j].t) a.pop();
        while (!b.empty() && b.front() <= v[j].t) b.pop();
        
        if (a.size() <= b.size()) {
            v[j].r = 'A';
            p = max(v[j].t, p) + v[j].c;
            v[j].f = p;
            a.push(p);
        } else {
            v[j].r = 'B';
            q = max(v[j].t, q) + (v[j].c * x);
            v[j].f = q;
            b.push(q);
        }
    }
    
    sort(v.begin(), v.end(), g);
    
    for (long long j = 0; j < n; j++) {
        cout << v[j].r << " " << v[j].f << "\n";
    }
    
    return 0;
}
