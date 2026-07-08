#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int n = (int)s.size();

        bool infinite = false;
        for (int i = 0; i + 1 < n; ++i) {
            char a = s[i], b = s[i + 1];
            if ((a == '>' && b == '<') ||
                (a == '>' && b == '*') ||
                (a == '*' && b == '<') ||
                (a == '*' && b == '*')) {
                infinite = true;
                break;
            }
        }
        if (infinite) {
            cout << -1 << '\n';
            continue;
        }

        int L = 0;
        while (L < n && s[L] == '<') L++;
        int leftExt = L + ((L < n && s[L] == '*') ? 1 : 0);

        int R = 0, idx = n - 1;
        while (idx >= 0 && s[idx] == '>') { R++; idx--; }
        int rightExt = R + ((idx >= 0 && s[idx] == '*') ? 1 : 0);

        cout << max(leftExt, rightExt) << '\n';
    }
    return 0;
}
