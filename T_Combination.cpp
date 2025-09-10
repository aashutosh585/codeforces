#include <bits/stdc++.h>
using namespace std;

long long comb(int n, int r, vector<vector<long long>>& dp) {
    if (r < 0 || r > n) return 0;         
    if (r == 0 || r == n) return 1;        
    long long &ans = dp[n][r];
    if (ans != -1) return ans;
    return ans = comb(n - 1, r - 1, dp) + comb(n - 1, r, dp);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, r;
    if (!(cin >> n >> r)) return 0;

    if (r < 0 || r > n) {                
        cout << 0 << '\n';
        return 0;
    }

   
    if (r > n - r) r = n - r;

    vector<vector<long long>> dp(n + 1, vector<long long>(r + 1, -1));
    cout << comb(n, r, dp) << '\n';
    return 0;
}
