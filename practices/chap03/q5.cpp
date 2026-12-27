#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    int m = 200000;
    for(int i=0; i<N; i++) {
        int a;
        cin >> a;

        int ord = 0;
        while (1) {
            if (a % 2 != 0) break;
            a /= 2;
            ord++;
        }

        if (ord < m) m = ord;
    }

    cout << m << endl;
}
