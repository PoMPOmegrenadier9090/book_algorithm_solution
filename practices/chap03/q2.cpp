#include <bits/stdc++.h>
using namespace std;

int main() {
    int v, N;
    cin >> v >> N;

    int cnt = 0;
    for(int i=0; i<N; i++) {
        int a;
        cin >> a;
        if (a == v) cnt++;
    }

    cout << cnt;
}