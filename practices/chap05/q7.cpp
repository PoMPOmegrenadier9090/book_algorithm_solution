#include <bits/stdc++.h>
using namespace std;

const int INF = 1 << 29;

template<class T> void chmax(T& a, T b) {
    if (a < b) {
        a = b;
    }
}


int main() {
    string S, T;
    cin >> S >> T;
    int s_len = S.size();
    int t_len = T.size();
    // 部分問題：Sの先頭i文字、Tの先頭j文字の間の最長共通部分長
    vector<vector<int>> dp(s_len+1, vector<int>(t_len+1, 0));
    
    // dp[0][0] = 0;
    for (int i=1; i<=s_len; i++) {

        for (int j=1; j<=t_len; j++) {
            // 新しく対応づけるとき
            if (S[i-1] == T[j-1]) chmax(dp[i][j], dp[i-1][j-1] + 1);
            // iを採用し、jは採用しない場合 (i番目をjより前の文字に対応づけたものと比較)
            chmax(dp[i][j], dp[i][j-1]);
            // jを採用し、iは採用しない場合 (j番目をiより前の文字対応づけたものと比較して引き継ぐ)
            chmax(dp[i][j], dp[i-1][j]);
        }
    }

    cout << dp[s_len][t_len] << endl;
}