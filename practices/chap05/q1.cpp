#include <bits/stdc++.h>
using namespace std;

int INF = 1 << 30;

template<class T> void chmax(T& a, T b) {
    if (a < b) {
        a = b;
    }
}

int main() {
    int N;
    cin >> N;
    
    vector<int> a(N), b(N), c(N);
    for(int i=0; i<N; i++) cin >> a[i] >> b[i] >> c[i];

    vector<vector<int>> dp(N, vector<int>(3, -INF));

    dp[0][0] = a[0];
    dp[0][1] = b[0];
    dp[0][2] = c[0];

    for(int i=1; i<N; i++) {
        // 海で泳ぐ
        chmax(dp[i][0], dp[i-1][1] + a[i]);
        chmax(dp[i][0], dp[i-1][2] + a[i]);

        // 虫取り
        chmax(dp[i][1], dp[i-1][0] + b[i]);
        chmax(dp[i][1], dp[i-1][2] + b[i]);

        // 宿題
        chmax(dp[i][2], dp[i-1][0] + c[i]);
        chmax(dp[i][2], dp[i-1][1] + c[i]);
    }

    cout << *max_element(dp[N-1].begin(), dp[N-1].end()) << endl;
}
