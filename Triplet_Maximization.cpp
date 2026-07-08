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
      // dbg(t);
        int x,y; cin>>x>>y;
        int n=x+y;
        int p=n/3;

        if(y>p){
          // dbg(y);
          cout<<2*p<<endl;
        }
        else{
          // dbg(y);
          cout<<y*2+(p-y)*1<<endl;
        }



        
        
    }
}