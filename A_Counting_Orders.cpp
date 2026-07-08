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
        int n; cin>>n; vector<int>a(n), b(n); for(int i=0;i<n;i++) cin>>a[i]; for(int i=0;i<n;i++) cin>>b[i];

        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        int ans=1, j=n-1, p=0;
        for(int i=n-1;i>=0;i--){
            while(j >= 0 && a[j] > b[i]) {
                j--;
            }

            int ch =n-1-j-p;
            if(ch <= 0) {
                ans = 0;
                break;
            }
            ans = (ans * ch) % mod;
            p++;
        }

        cout<<ans<<endl;

    }
}