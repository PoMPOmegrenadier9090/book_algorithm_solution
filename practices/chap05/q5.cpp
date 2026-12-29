#include <bits/stdc++.h>
using namespace std;

const int INF = 1 << 29;

template<class T> void chmin(T& a, T b) {
    if (a > b) {
        a = b;
    }
}


int main() {
    int N, W;
    cin >> N >> W;
    
    vector<int> a(N);
    for(int i=0; i<N; i++) cin >> a[i];

    // 部分問題: i個の整数を重複を許して選んだときの総和をjにできるかどうかを表すブール値
    vector<vector<bool>> dp(N+1, vector<bool>(W + 1, false));
    dp[0][0] = true;

    for(int i=0; i<N; i++) {
        for(int j=0; j<=W; j++) {
            // i を選ばなくても、すでにtrueになっている場合
            if (dp[i][j]) dp[i+1][j] = true;
            // 同じ行内からの遷移を可能にすることで、繰り返しの使用を考慮する
            // 前の行からの遷移は、dp[i][j]を確かめることですでにdp[i+1]に落ちてきているので、斜めの遷移も考量することが可能
            if (j - a[i] >= 0 && dp[i+1][j-a[i]]) dp[i+1][j] = true;
        }
    }

    if (dp[N][W]) cout << "Yes" << endl;
    else cout << "No" << endl;
}