#include <bits/stdc++.h>
using namespace std;

const float INF = 1 << 29;

template<class T> void chmax(T& a, T b) {
    if (a < b) {
        a = b;
    }
}


int main() {
    int N, M;
    cin >> N >> M;

    vector<int> a(N);
    for (int i=0; i<N; i++) cin >> a[i];

    // 平均値: jからiまでの区間における平均値
    vector<vector<float>> f(N + 1, vector<float>(N + 1, 0.0));
    for (int j=0; j<=N; j++) {
        for (int i=j+1; i<=N; i++) {
            float sum = accumulate(a.begin() + j, a.begin() + i, 0.0);
            int div = i - j;
            f[j][i] = sum / div;
        }
    }

    // 部分問題：最初からi番目の数字までをk個の区間に分割した際の各区間の平均値の最大値
    // 右端を含まない。新たな区間を考えるときも、[j, i)とするが
    vector<vector<float>> dp(N+1, vector<float>(M+1, -INF));
    dp[0][0] = 0;
    // 最初から0番目の数字までの場合を考える意味はない
    // 少なくとも1つの数字を含む場合だけを考える
    for (int i=1; i<=N; i++) {
        // 直前の区間について
        // j=0ならば、直前の区間の端から最後までのすべてを考えることとなる
        // j=iになってしまうと、空の区間を考えることになってしまう。区間を設けない場合を考える場合には、端にスリットを配置することで
        for (int j=0; j<i; j++) {
            for (int k=1; k<=M; k++) {
                // idx=iまでの中ですでに解かれた部分 + [i, j) の新しい区間を足し込んだ時のdp[i][k]の最大値を求める
                // 新しい区間を足すので、遷移前の区間数はk-1である必要がある
                // 直前のスリットがjの位置にあり、さらに区間数が k-1 であるところから区間を加えたら部分問題の最大値を更新できるか？
                chmax(dp[i][k], dp[j][k-1] + f[j][i]);
            }
        }
    }

    cout << dp[N][M] << endl;
}