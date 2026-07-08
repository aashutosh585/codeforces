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

        int l=0, r=n-1;
        for(int i=0;i<n;i++){
            if(a[i] != b[i]){
                l=i;
                break;
            }
        }

        for(int i=n-1;i>=0;i--){
            if(a[i] != b[i]){
                r=i;
                break;
            }
        }
        while(l>0 && b[l]>=b[l-1] && a[l-1] == b[l-1]) l--;
        while(r<n-1 && b[r] <= b[r+1] && a[r+1] == b[r+1]) r++;

        cout<<l+1<<" "<<r+1<<endl;
        
    }
}