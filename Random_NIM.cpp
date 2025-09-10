#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod=998244353;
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
        int n; cin>>n; vector<int>arr(n);
        
        for(int i=0;i<n;i++){
            cin>>arr[i];
        } 
        bool flag=false;

        for(int i=0;i<n;i++){
            if(arr[i]!=1) {
                flag=true;
                break;
            }
        }

        if(flag ) {
            cout<<(998244353+1)/2<<endl;
        } else {
            if(n%2) {
                cout<<998244353<<endl;
            }
            else{
                cout<<0<<endl;
            }
        }
        
    }
}