#include <bits/stdc++.h>
using namespace std;

int main() {
    long long N;
    cin >> N;
    
    string S;
    cin >> S;

    long long sum = 0;
    // ここが1つの置き方パターンに対応
    for (long long bit=0; bit<1<<(N-1); bit++) {
        long long tmp = 0;
        // 置き方パターンの中で左から走査
        for (long long i=0; i<N; i++) {
            tmp *= 10;
            tmp += S.at(i) - '0';
            if (bit &  (1<<i)) {
                sum += tmp;
                tmp = 0;
            }
        }

        sum += tmp;
    }

    cout << sum << endl;
}