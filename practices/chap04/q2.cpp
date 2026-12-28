#include <bits/stdc++.h>
using namespace std;

vector<int> memo;

int tribo(int i) {
    if (i==0) return 0;
    if (i==1) return 0;
    if (i==2) return 1;

    if (memo[i] != -1) return memo[i];
    int res = tribo(i-1) + tribo(i-2) + tribo(i-3);
    memo[i] = res;

    return res;
}

int main() {
    int N;
    cin >> N;

    memo.assign(N+1, -1);
    cout << tribo(N) << endl;
}
