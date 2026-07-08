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
        string s; cin>>s; int n=s.size();
        if(n==1){ cout<<s[0]-'0'<<endl; continue; }

        string t= s+s;
        int m=0, mx=0;

        for(int i=0;i<t.size();i++){
            if(t[i]=='1'){
                m++;
                mx=max(mx,m);
            }
            else m=0;
        }

        if(mx==0) cout<<0<<endl;
        else if(mx==2*n){
            cout<<n*n<<endl;
        }
        else{
            int k=mx, ans=mx;
            for(int i=1;i<k;i++){
                int val= (mx-i)*(i+1);
                ans=max(ans, val);
            }
            cout<<ans<<endl;
        }
    }
}