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
        string s; cin>>s;
        int nZero=0,nOne=0;
        for(auto it:s){
            if(it=='0') nZero++;
            else nOne++;
        }

        int len=0;
        for(auto it:s){
            if(it=='1' && nZero>0){
                nZero--,len++;
            }
            else if(it=='0' && nOne>0){
                nOne--,len++;
            }
            else break;
        }

        cout<<s.size()-len<<endl;

        // int coin=0;
        // coin+=max(nZero,nOne)-min(nZero,nOne);

        // if(nZero>nOne) nZero-=coin;
        // else nOne-=coin;

        // for(auto it :s){
        //     if(it=='0' ){
        //         if(nOne>0) nOne--;
        //         else {
        //             coin+=nZero;
        //             break;
        //         }
        //     }
        //     else {
        //         if(nZero>0) nZero--;
        //         else {
        //             coin+=nOne;
        //             break;
        //         }
        //     }

        // }

        // cout<<coin<<endl;

    }
}