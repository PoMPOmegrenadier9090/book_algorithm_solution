#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> memo;
bool func(int i, int w, const vector<int> &a) {
    // 取り込みの結果残りが負になってしまってもダメ
    if (w < 0) return false;
    //ベースケース
    if (i==0) {
        if(w==0) return true;
        else return false;
    }

    // 各 (i, w)の組み合わせに対して、計算結果をメモに保存しておく
    // 同じ組み合わせを参照したとき、新しい関数呼び出しを行わずに済む
    // 深いノードにおいては、引き算の結果により同じ層で同じ計算結果の問題に当たる可能性があるので効率化することができる
    if (memo[i][w] != -1) return memo[i][w];
    if (func(i - 1, w, a)) return memo[i][w] = 1;

    if (func(i - 1, w - a[i-1], a)) return memo[i][w] = 1;

    return memo[i][w] = 0;
}



int main() {
    int N, W;
    cin >> N >> W;
    vector<int> a(N);
    for(int i=0; i<N; i++) cin >> a[i];

    memo.assign(N+1, vector<int>(W+1, -1));
    if (func(N, W, a)) cout << "Yes" << endl;
    else cout << "No" << endl;
}
