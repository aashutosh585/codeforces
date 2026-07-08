#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        int n, m;
        cin >> n >> m;
        vector<long long> a(n), b(m), c(m);
        for(int i = 0; i < n; ++i) cin >> a[i];
        for(int i = 0; i < m; ++i) cin >> b[i];
        for(int i = 0; i < m; ++i) cin >> c[i];

        vector<pair<long long,long long>> pos;
        vector<long long> zero;
        pos.reserve(m);
        zero.reserve(m);
        for (int i = 0; i < m; ++i) {
            if (c[i] > 0) pos.emplace_back(b[i], c[i]);
            else zero.push_back(b[i]);
        }

        multiset<long long> S(a.begin(), a.end());

        sort(pos.begin(), pos.end());
        long long ans = 0;
        for (size_t i = 0; i < pos.size(); ++i) {
            long long req = pos[i].first;
            long long gain = pos[i].second;
            auto it = S.lower_bound(req);
            if (it == S.end()) continue;
            long long x = *it;
            S.erase(it);
            S.insert(x > gain ? x : gain);
            ++ans;
        }

        sort(zero.begin(), zero.end());
        auto it = S.begin();
        size_t j = 0;
        while (it != S.end() && j < zero.size()) {
            if (*it >= zero[j]) {
                ++ans;
                it = S.erase(it);
                ++j;
            } else {
                ++it;
            }
        }

        cout << ans << '\n';
    }
    return 0;
}