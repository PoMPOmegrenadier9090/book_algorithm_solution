#include <bits/stdc++.h>
using namespace std;

const int INF = 1 << 29;

template<class T> void chmin(T& a, T b) {
    if (a > b) {
        a = b;
    }
}


int main() {
    int N, W, K;
    cin >> N >> W >> K;

    vector<int> a(N);
    for(int i=0; i<N; i++) cin >> a[i];

    // 部分問題: 最初からi個の数を利用して、ある総和を実現するために必要な数値の個数の最小値
    vector<vector<int>> dp(N+1, vector<int>(W+1, INF));
    dp[0][0] = 0;

    for (int i=0; i<N; i++) {
        for (int w=0; w<=W; w++) {
            // 取り込まない場合
            chmin(dp[i+1][w], dp[i][w]);
            // 新しく取り込む場合
            if (w - a[i] >= 0) chmin(dp[i+1][w], dp[i][w - a[i]] + 1);
        }
    }

    if (dp[N][W] <= K) cout << "Yes" << endl;
    else cout << "No" << endl;
}
