#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod = 1000000007;
const double pie = 3.14159265358979323846;

int mpow(int a, int n)
{
    int ans = 1;
    a %= mod;
    while (n > 0)
    {
        if (n & 1)
        {
            ans = (ans * a) % mod;
        }
        a = (a * a) % mod;
        n >>= 1;
    }
    return ans % mod;
}
long long floorExpr(long long k) {
    // numerator = 2 * (2^(k+1) - 1)
    long long num = 2 * ((1LL << (k+1)) - 1);
    // denominator = 2^(k+1)
    long long den = 1LL << (k+1);
    // integer division does floor for nonnegative
    return num / den;
}
void solve(){

        long long n, k;
        cin >> n >> k;
        vector<long long> arr(n);
        int sum = 0, idx = -1, mini = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            mini = min(mini, arr[i]);
            sum += arr[i];
        }
        // int max = INT_MAX;
        int cnt = 0;
        for(auto &val: arr){
            if(val==mini){
                cnt++;
            }
        }

        if(cnt>=2){
            int ans = sum + mini*k;
            cout<<ans<<endl;
            return;
        }

        int smini = LONG_MAX;

        for(auto &val: arr){
            if(val>mini && smini > val){
                smini = val;
            }
        }

        int d = ((smini - mini + 1) / 2);
        int extra = 0;
        int ops = 0;
        while(k>ops && d>1){
            d = (d + 1) / 2;
            extra += d;
            ops++;
        }
        if(ops<k){
            extra += (k - ops) * d;
        }
        int temp = mini*k;
        
        cout<<temp+extra+sum<<endl;
        




        // for (int i = 0; i < n; i++)
        // {
        //     if (i != idx)
        //     {
        //         if (arr[i] < max)
        //         {
        //             max = arr[i];
        //         }
        //     }
        // }
        // int ans = max + min;

        // if (max == min)
        // {

        //     if ((ans % 2))
        //     {
        //         cout << sum + k * ((ans + 1) / 2) << endl;
        //     }
        //     else
        //     {
        //         cout << sum + k * (ans / 2) << endl;
        //     }
        //     continue;
        // }
        // int di= (max - min) / 2;

        
     

        // cout << sum + k * min + floorExpr(k) * di << endl;
    
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}