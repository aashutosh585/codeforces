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

bool isPrime(long long n){
    if(n < 2) return false;
    for(long long i=2; i*i<=n; ++i){
        if(n % i == 0) return false;
    }
    return true;
}

long long nextPrime(long long n){
    while(!isPrime(n)) ++n;
    return n;
}

signed main(){
      // cout<<x*y<<endl;  
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
      int d; cin>>d;
      int x=nextPrime(d+1);
      int y=nextPrime(x+d);

      cout<<min(x*x*x, x*y)<<endl;
    }
}