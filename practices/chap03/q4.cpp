#include <bits/stdc++.h>
using namespace std;

int INF = 2000000;

int main() {
    int N;
    cin >> N;

    int m, M;
    m = INF;
    M = -INF;
    for(int i=0; i<N; i++) {
        int a;
        cin >> a;

        if (a < m) m = a;
        if (M < a) M = a;
    }

    cout << M - m << endl;
}