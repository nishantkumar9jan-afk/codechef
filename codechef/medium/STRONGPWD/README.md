# STRONGPWD

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Strong Password

Aaryan and Kshitij are taking part in Shaastra's Reverse Coding contest.
To sign in, Aaryan needs the randomly generated password sent to his smail, but Kshitij may have made a typo while noting it down.

The portal only accepts a password if no letter appears three times in a row. For example, `abbab` and `aabbaa` are accepted, but `abbbc` and `zzzz` are not.

You are given the noted password $S$ of length $N$. In one operation, you may replace any character of $S$ with any lowercase English letter. Find the minimum number of operations needed to make $S$ acceptable.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the length of the password. The second line contains the string $S$.
### Output Format

For each test case, output on a new line the minimum number of operations needed to make the password acceptable.

### Constraints
- $1 \leq T \leq 100$
- $1 \leq N \leq 100$
- $|S| = N$
- $S$ consists of lowercase English letters.
### Sample 1:
Input
Output

```
4
6
aaabbb
5
abcde
7
aaaaaaa
10
xxxxyyzzzz

```

```
2
0
2
2

```

### Explanation:

 **Test case 1:**  Two operations can turn `aaabbb` into `acacbb`, which is accepted. It can be shown that one operation is not enough.

 **Test case 2:**  `abcde` is already accepted.

 **Test case 3:**  Two operations can turn `aaaaaaa` into `abaabaa`. It can be shown that one operation is not enough.

 **Test case 4:**  Two operations can turn `xxxxyyzzzz` into `xaxxyyzazz`. It can be shown that one operation is not enough.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T16:24:41.341Z  

```c_cpp
#include <iostream>
#include <string>
using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    int ops = 0;
    for (int i = 2; i < n; ++i) {
        if (s[i] == s[i - 1] && s[i - 1] == s[i - 2]) {
            ++ops;
            char next_char = (i + 1 < n) ? s[i + 1] : '\0';
            for (char ch = 'a'; ch <= 'z'; ++ch) {
                if (ch != s[i - 1] && ch != next_char) {
                    s[i] = ch;
                    break;
                }
            }
        }
    }

    cout << ops << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/STRONGPWD)