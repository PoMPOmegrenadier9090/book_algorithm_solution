#include <bits/stdc++.h>
using namespace std;

int INF = 1 << 30;

template<class T> void chequal(T& a, T b, T target) {
    if (b == target) {
        a = b;
    }
}

int main() {
    int N, W;
    cin >> N >> W;
    
    vector<int> a(N);
    for(int i=0; i<N; i++) cin >> a[i];

    // i個の整数からいくつかを選んだ総和をjにできるかどうかを表すブール値
    vector<vector<bool>> dp(N+1, vector<bool>(W + 1, false));
    dp[0][0] = true;

    for(int i=0; i<N; i++) {
        for(int j=0; j<=W; j++) {
            // i を選ばなくても、すでにtrueになっている場合
            if (dp[i][j]) dp[i+1][j] = true;

            // i を選ぶことでjを満たすことができる場合
            // i-1を選ぶフェーズまでにj-a[i]が実現可能な値であれば、新しいjも実現可能である
            if (j - a[i] >= 0 && dp[i][j-a[i]]) dp[i+1][j] = true;

            // これらを満たさない場合、iを使ってもjを実現することはできないので、falseのまま
        }
    }

    if (dp[N][W]) cout << "Yes" << endl;
    else cout << "No" << endl;
}
