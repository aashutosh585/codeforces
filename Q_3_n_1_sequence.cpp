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

int seq(int n){
    if(n==1) return 1;
    if(n%2==0) return 1+seq(n/2);
    else return 1+seq(3*n +1);
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n; cin>>n;
    cout<<seq(n)<<endl;
}