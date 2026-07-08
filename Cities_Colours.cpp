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
        dbg(t);
        int n,k; cin>>n>>k;
        vector<int>wrr(n),crr(n);
        for(int i=0;i<n;i++) cin>>wrr[i];
        for(int i=0;i<n;i++) cin>>crr[i];

        int coin=0;
        for(int i=0;i<n-1;i++){
            if(crr[i]==crr[i+1]){
                coin+=wrr[i+1];
                dbg(coin);
            }
            else{
                int x= coin -wrr[i+1];
                int y= coin -k+wrr[i+1];
                dbg(x);
                dbg(y);
                if(x<y) coin=y;
                else coin=x;

                dbg(coin);
                
            }
        }

        cout<<coin<<endl;
    }
}