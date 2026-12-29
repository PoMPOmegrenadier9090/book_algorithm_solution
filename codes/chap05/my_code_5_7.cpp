#include <bits/stdc++.h>
using namespace std;

template<class T> void chmax(T& a, T b) {
    if (a < b) {
        a = b;
    }
}

int main() {
    int N, W;
    cin >> N >> W;
    vector<int> wt(N), v(N);

    for(int i=0; i<N; i++) cin >> wt[i] >> v[i];

    vector<vector<int>> dp(N+1, vector<int>(W+1, 0));

    // 商品iを入れるかどうかの検討
    for(int i=1; i<= N; i++) {
        // 制約wの部分問題を考える
        for(int w=0; w<=W; w++) {
            // 選ぶ場合
            if (w - wt[i] >= 0) {
                chmax(dp[i][w], dp[i-1][w - wt[i-1]] + v[i-1]);
            }
            // 選ばない場合
            chmax(dp[i][w], dp[i-1][w]);

        }
    }

    cout << dp[N][W] << endl;
}