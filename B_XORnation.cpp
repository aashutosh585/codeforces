#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

static const long long MOD = 998244353LL;

long long cntBit(long long L, int t) {
    if (L < 0) return 0;
    long long period = 1LL << (t+1);
    long long half = period / 2;
    long long full = (L + 1) / period;
    long long rem = (L + 1) % period;
    return full * half + max(0LL, rem - half);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int T;
    cin >> T;
    
    const int MAXB = 60;
    long long p2[MAXB+1];
    p2[0] = 1;
    for (int i = 1; i <= MAXB; i++) {
        p2[i] = (p2[i-1] * 2) % MOD;
    }
    
    while (T--) {
        long long n;
        cin >> n;
        long long total = n + 1;
        long long cnt0 = (n + 4) / 4;
        long long cnt1 = (n + 3) / 4;
        long long cnt2 = (n + 2) / 4;
        long long cnt3 = (n + 1) / 4;
        
        long long ans = 0;
        for (int b = 0; b <= MAXB; b++) {
            long long cnt = 0;
            if (b == 0) {
                cnt = cnt2 + cnt3;
            } else {
                if (b >= 2) {
                    long long K1 = (n - 1) / 4;
                    int t = b - 2;
                    cnt += cntBit(K1, t);
                }
                long long K3 = (n - 3) / 4;
                if (K3 >= 0) {
                    long long max_val = 4 * K3 + 3;
                    if ((1LL << b) <= max_val) {
                        long long P = 1LL << (b-1);
                        long long cand = ((1LL << b) - 1) / 4 * 4 + 3;
                        if (cand < (1LL << b)) {
                            cand += 4;
                        }
                        long long k0 = (cand - 3) / 4;
                        long long cycles = (K3 + 1) / P;
                        long long rem = (K3 + 1) % P;
                        cnt += cycles * (P - k0) + max(0LL, rem - k0);
                    }
                }
            }
            long long cnt0 = (total - cnt) % MOD;
            cnt %= MOD;
            long long pairs = (cnt * cnt0) % MOD;
            ans = (ans + pairs * p2[b]) % MOD;
        }
        cout << ans << '\n';
    }
    return 0;
}