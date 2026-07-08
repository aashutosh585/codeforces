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
        // dbg("here");
        int n,r,b; cin>>n>>r>>b;

        int p = n/(b+1);
        string s(n, 'R');
        // dbg(x);
        // dbg(s);
        for(int i=p;i<n;i+=p+1){

          s[i]='B';
          b--;            
          p=(n-i- 1)/(b+1);
        }

        cout<<s<<endl;
        
    }
}