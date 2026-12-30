#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;

    while (T--) {
        int N, M, K;
        cin >> N >> M >> K;

        vector<string> S(N);
        vector<int> score(N, 0);

        for (int i = 0; i < N; i++) {
            cin >> S[i];
            for (char ch : S[i]) {
                if (ch == '1') score[i]++;
            }
        }

        int ans = 0;
        for (int j = 0; j < M; j++) {
            int passing = 0;
            for (int i = 0; i < N; i++) {
                int final_score = score[i] + (S[i][j] == '0' ? 1 : 0);
                if (final_score >= K) passing++;
            }
            ans = max(ans, passing);
        }

        cout << ans << '\n';
    }

    return 0;
}