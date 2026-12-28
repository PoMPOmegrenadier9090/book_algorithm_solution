#include <bits/stdc++.h>
using namespace std;

int cnt = 0;
int K = -1;

int func(int state, long long curr) {
    // ベース条件
    if (curr > K) return 0;
    // 3,5,7すべてが入っている場合
    if (0b111 == state) cnt++;

    // バイナリを利用して、各数値が使われているかを評価できるようにする
    func(0b001 | state, curr*10 + 3);
    func(0b010 | state, curr*10 + 5);
    func(0b100 | state, curr*10 + 7);

    return 0;
}

int main() {
    cin >> K;

    func(0, 0);
    cout << cnt << endl;
}
