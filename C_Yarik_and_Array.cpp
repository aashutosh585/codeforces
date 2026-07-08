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
        int n; cin>>n; vector<int>a(n); for(int i=0;i<n;i++) cin>>a[i];

        int psum=a[0], ans=a[0], i=1;
        while(i<n){
            if(psum<0) psum=0;

            if((abs(a[i])%2==1 && abs(a[i-1])%2==1) ||  (abs(a[i])%2==0 && abs(a[i-1])%2==0)){
                psum=a[i];
                ans=max(ans, psum);
                i++;
            }
            else{
                psum+=a[i];
                ans=max(ans, psum);
                i++;
            }



            
        }
        cout<<ans<<endl;
   
      
    }
}