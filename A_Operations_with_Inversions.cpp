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


int mx(vector<int> &a,int n){
    int m=-1,idx=-1;
    for(int i=0;i<n;i++){
        if(a[i]>=m){
            m=a[i];
            idx=i;
        }
    }
    return idx;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        int n; cin >> n;
        vector<int> arr(n);
        for(int i = 0; i < n; ++i) cin >> arr[i];

        int ans = 0;
        int px = arr[0];
        for (int i = 1; i < n; ++i) {
            if (arr[i] < px) ++ans;
            else px = max(px, arr[i]);
        }
        cout << ans << endl;
        
    }
}