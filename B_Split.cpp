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
        int n; cin >> n;
        vector<int> mpp(2*n+1, 0);
        for(int i = 0; i < 2 * n; ++i) {
            int val;
            cin >> val;
            mpp[val]++;
        }

        int o = 0,e = 0; 
        for(int it : mpp){
            if(it == 0) continue; if(it % 2 != 0) o++; else e++;

        }
    

        if(o > 0){
            cout << o + 2 * e << "\n";
        } else{
            if(e % 2 == n % 2){
                cout << 2 * e << "\n";
            } else{
                cout << 2 * e - 2 << "\n";
            }
        }
    }
}
