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
        int n, k; cin>>n>>k; vector<vector<int>> a(n, vector<int>(n)); for(int i=0;i<n;i++) for(int j=0;j<n;j++) cin>>a[i][j];

        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(a[i][j]!=a[n-1-i][n-1-j]) cnt++;
            }
        }

        cnt = cnt / 2;

        if(cnt > k) cout << "NO\n";
        else if(n % 2 == 1) cout << "YES\n";
        else if((k - cnt) % 2 == 0) cout << "YES\n";
        else cout << "NO\n";
        
    }
}