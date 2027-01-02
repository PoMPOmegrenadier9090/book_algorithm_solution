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
    
    vector<int> a(N), m(N);
    for (int i=0; i<N; i++) cin >> a[i] >> m[i];

    // 部分問題：最初のi個の数字を用いてちょうどwの数を作るときに使うa[i]の使用回数の最小値
    vector<vector<int>> dp(N+1, vector<int>(W+1, INF));
    dp[0][0] = 0;

    for (int i=0; i<N; i++) {
        for (int w=0; w<=W; w++) {
            // 前の行から引き継ぐ際、使用回数は0から始める
            if (dp[i][w] < INF) dp[i+1][w] = 0;
            if (w - a[i] >= 0 && dp[i+1][w - a[i]] < m[i]) {
                chmin(dp[i+1][w], dp[i+1][w - a[i]] + 1);
            }
            // cout << "w: " << w << " : " << dp[i+1][w] << endl;
        }
        // cout << "---" << endl;
    }

    if (dp[N][W] < INF) cout << "Yes" << endl;
    else cout << "No" << endl;
}