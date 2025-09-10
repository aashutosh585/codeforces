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
        int x,y,k;
        cin>>x>>y>>k;

        

        if(k==1){
            cout<<2<<endl;
            continue;
        }
        if(x==y) {
            cout<<2<<endl;
            continue;
        }

        if( x<=k && y<=k){
            if(x==y)
            cout<<2<<endl;
            else
            cout<<1<<endl;

            continue;
        }

        int p= __gcd(x,y);

        if(x/p <=k && y/p <=k){
            cout<<1<<endl;

        }
        else cout<<2<<endl;

        
        
    }
}