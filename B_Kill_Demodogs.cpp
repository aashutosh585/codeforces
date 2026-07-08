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

    int inv6 = mpow(6, mod - 2);

    int t;
    cin>>t;
    while(t--){
        int n; cin>>n;
    

        int ans =n%mod;
        ans = (ans * ((n+1)%mod))%mod;
        ans = (ans * (4 * (n%mod) -1 + mod)% mod )%mod;
        ans =(ans * inv6)%mod;
        ans= (ans * 2022)%mod;

        cout<<ans<<endl;
        
    }
}