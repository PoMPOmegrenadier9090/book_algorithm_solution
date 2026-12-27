#include <bits/stdc++.h>
using namespace std;

int main() {
    int K, N;
    cin >> K >> N;

    int cnt = 0;
    for (int x=0; x<=K; x++) {
        for (int y=0; y<=K; y++) {
            int z = N - x - y;
            if (0 <= z && z <= K) {
                cnt += 1;
            }
        }
    }

    cout << cnt << endl;
}