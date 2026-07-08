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
        int n; cin>>n; vector<pair<int, int>> a(n); ;
        for(int i=0;i<n;i++) {
            cin>>a[i].first;
            a[i].second=i;
        }

        sort(a.begin(), a.end());
        vector<int> b(n), rec(n), pre(n);

        pre[0]=a[0].first;
        for(int i=1;i<n;i++) pre[i]=pre[i-1]+a[i].first;
        
        rec[n - 1] = n - 1; 
        for (int i = n - 2; i >= 0; i--) pre[i] >= a[i + 1].first ? rec[i] = rec[i + 1] : rec[i] = i ;
            
        for (int i = 0; i < n; i++) b[a[i].second] = rec[i];
        
        for(int i=0;i<n;i++) cout<<b[i]<<" ";
        cout<<endl;
        
    }
}