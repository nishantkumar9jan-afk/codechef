# ABSTWIN

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Abstain to Win

A classroom of $N$ students, numbered from $1$ to $N$, is holding an election to choose the class monitor.

Each student $i$ casts one vote for student $A_i$ ($A_i \neq i$). The winner is the student who receives the most votes.

A student is called *generous* if they would be the **unique** winner of the election had they abstained from voting (that is, if their vote for $A_i$ were removed while all other $N - 1$ votes remained unchanged, they would have strictly more votes than every other student).

Count the number of generous students.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input.
- The first line of each test case contains a single integer $N$ — the number of students.
- The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — student $i$ votes for student $A_i$.
### Output Format

For each test case, output on a new line a single integer — the number of generous students.

### Constraints
- $1 \leq T \leq 10^5$
- $2 \leq N \leq 2 \cdot 10^5$
- $1 \leq A_i \leq N$
- $A_i \neq i$
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output
```
4
2
2 1
3
2 1 1
5
3 1 2 1 2
4
2 3 4 1

```
```
2
1
1
0

```
### Explanation:

 **Test case 1:** Each student receives $1$ vote. If student $1$ abstains, student $2$ drops to $0$ votes, so student $1$ wins uniquely with $1$ vote. By symmetry, student $2$ is also generous.

 **Test case 2:** The vote counts are $[2, 1, 0]$. Only student $1$ can win uniquely after abstaining.

 **Test case 3:** The vote counts are $[2, 2, 1, 0, 0]$. If student $1$ abstains, student $3$ drops to $0$, leaving students $1$ and $2$ tied at $2$ votes (not a unique winner). If student $2$ abstains, student $1$ drops to $1$, so student $2$ wins uniquely with $2$ votes.

 **Test case 4:** All four students receive $1$ vote. Whoever abstains, at least two other students remain tied at $1$ vote.

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T15:30:34.083Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/ABSTWIN)