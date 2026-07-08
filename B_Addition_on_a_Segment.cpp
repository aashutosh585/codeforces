#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod=1000000007;
const double pie=3.14159265358979323846;


int mpow(int a,int n){
    int ans=1;
    a%=mod;
    while(n > 0){
      if(n &1){
        ans=(ans*a)%mod;
      }
      a=(a*a)%mod;
      n>>=1;
    }
    return ans%mod;
}




signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        int n;
    cin >> n;
    
    vector<int> b(n);
    int sum = 0;
    int zero = 0;
    for(int i = 0; i < n; ++i) {
        cin >> b[i];
        sum += b[i];
        if (b[i] > 0) {
            zero++;
        }
    }

    int sum1 = sum - n + 1;

    
    int ans = min(zero, sum1);

    cout << ans << "\n";
        
    }
}