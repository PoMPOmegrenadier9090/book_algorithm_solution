#include <bits/stdc++.h>
using namespace std;

int tribo(int i) {
    if (i==0) return 0;
    if (i==1) return 0;
    if (i==2) return 1;

    return tribo(i-1) + tribo(i-2) + tribo(i-3);
}

int main() {
    int N;
    cin >> N;

    cout << tribo(N) << endl;
}
