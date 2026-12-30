#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        int N;
        cin >> N;
        vector<int> A(N + 1), cnt(N + 1, 0);
        for (int i = 1; i <= N; i++) {
            cin >> A[i];
            cnt[A[i]]++;
        }

        // Count frequencies of each vote count value (0..N)
        vector<int> freq(N + 1, 0);
        int mx = 0;
        for (int x = 1; x <= N; x++) {
            freq[cnt[x]]++;
            mx = max(mx, cnt[x]);
        }

        int generous = 0;
        for (int i = 1; i <= N; i++) {
            int t = A[i];
            int ci = cnt[i];
            int ct = cnt[t];

            // Remove student i and target t, add target t with 1 less vote
            freq[ci]--;
            freq[ct]--;
            freq[ct - 1]++;

            int cur_mx = mx;
            while (cur_mx > 0 && freq[cur_mx] == 0) cur_mx--;

            if (ci > cur_mx) {
                generous++;
            }

            // Restore frequencies
            freq[ct - 1]--;
            freq[ct]++;
            freq[ci]++;
        }

        cout << generous << '\n';
    }
    return 0;
}