#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int N, X;
        cin >> N >> X;

        vector<int> A(N);
        int sum = 0;
        for (int i = 0; i < N; i++) {
            cin >> A[i];
            sum += A[i];
        }

        int extra = X - sum;
        int freq = 0;
        for (int x : A) {
            if (x == extra) {
                freq++;
            }
        }

        if (freq == 1) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}