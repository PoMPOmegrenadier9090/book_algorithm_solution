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

    // 部分問題: 最初からi個の数を選んだときに、総和をwにすることのできるかのブール値
    vector<vector<bool>> dp(N+1, vector<bool>(W+1, false));
    dp[0][0] = true;
    
    for (int i=0; i<N; i++) {
        for (int w=0; w<=W; w++) {
            if (dp[i][w]) dp[i+1][w] = true;
            if (w - a[i] >= 0 && dp[i][w - a[i]]) dp[i+1][w] = true;
        }
    }

    int sum = 0;
    for (int w=1; w<=W; w++) {
        sum += dp[N][w];
    }
    cout << sum << endl;
}
